#pragma once
#include "CoreMinimal.h"
#include "TIUserWidget.h"
#include "ServerConnectionDetails.h"
#include "GameServerData.h"
#include "ServerQueueJoinResult.h"
#include "EServerNetworkStatus.h"
#include "TIServerModFetchStatus.h"
#include "EGameServerType.h"
#include "TIServerListWidget.generated.h"

class UUserWidget;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_SixParams(FCharacterData, const FString&, ClassName, float, Health, float, Hunger, float, Thirst, float, Growth, bool, bWasSafeLog);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FJoinAccepted);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FJoinDeclined);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FServerConnectionDetailsFailed, const FString&, ErrorMessage);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FServerConnectionDetailsReceived, const FServerConnectionDetails&, Details);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FServerListReceived, const TArray<FGameServerData>&, GameServers);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FServerListRequestFailed, const FString&, ErrorMessage);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FSocketConnected);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSocketConnectionFailed, const FString&, ErrorMessage);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FUpdateReceived, int32, YourQueueIndex, int32, TotalQueueIndex);

UCLASS(EditInlineNew)
class THEISLE_API UTIServerListWidget : public UTIUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable)
    FUpdateReceived OnUpdateReceived;
    
    UPROPERTY(BlueprintAssignable)
    FJoinAccepted OnJoinAccepted;
    
    UPROPERTY(BlueprintAssignable)
    FSocketConnected OnSocketConnected;
    
    UPROPERTY(BlueprintAssignable)
    FSocketConnectionFailed OnSocketConnectionFailed;
    
    UPROPERTY(BlueprintAssignable)
    FJoinDeclined OnJoinDeclined;
    
    UPROPERTY(BlueprintReadWrite)
    float LastHeartbeatReceived;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString ServerListApiUrl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString ServerNetworkStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString ServerConnectionDetailsApiUrl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString ServerPasswordCheckApiUrl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString ServerQueueJoinApiUrl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString PlayerJoinId;
    
    UPROPERTY(BlueprintAssignable)
    FServerListReceived OnServerListReceived;
    
    UPROPERTY(BlueprintAssignable)
    FServerListRequestFailed OnServerListRequestFailed;
    
    UPROPERTY(BlueprintAssignable)
    FServerConnectionDetailsReceived OnServerConnectionDetailsReceived;
    
    UPROPERTY(BlueprintAssignable)
    FServerConnectionDetailsFailed OnServerConnectionDetailsFailed;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SteamWebApiTicketCacheLifetimeSeconds;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FGameServerData SelectedGameServerData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftClassPtr<UUserWidget> JoinMessageWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName JoinMessageWidgetProperty;
    
private:
    UPROPERTY(BlueprintAssignable)
    FCharacterData OnCharacterDataReceived;
    
public:
    UTIServerListWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintImplementableEvent)
    void ServerQueueJoinWaitingForServerStart(const FString& ServerId, float RetryDelaySeconds);
    
    UFUNCTION(BlueprintImplementableEvent)
    void ServerQueueJoinResult(bool bSuccess, const FServerQueueJoinResult& Result);
    
    UFUNCTION(BlueprintImplementableEvent)
    void ServerNetworkStatusResult(EServerNetworkStatus Status);
    
    UFUNCTION(BlueprintImplementableEvent)
    void ServerModFetchChanged(const FTIServerModFetchStatus& Status);
    
    UFUNCTION(BlueprintImplementableEvent)
    void ServerJoinFromPasswordResult(bool bSuccess);
    
private:
    UFUNCTION()
    void RetryQueueJoinForServerStart();
    
    UFUNCTION()
    void RetryQueuedConnectionDetails();
    
    UFUNCTION()
    void RetryConnectToServer();
    
public:
    UFUNCTION(BlueprintCallable)
    void RequestServerList(EGameServerType ServerType);
    
    UFUNCTION(BlueprintCallable)
    void RequestServerConnectionDetails(const FString& ServerId);
    
    UFUNCTION(BlueprintCallable)
    bool RequestQueueSpot();
    
    UFUNCTION(BlueprintCallable)
    void RequestQueueJoin(const FString& ServerId);
    
    UFUNCTION(BlueprintCallable)
    void RequestNetworkStatus();
    
    UFUNCTION(BlueprintCallable)
    void RequestJoinFromPassword(const FString& ServerId, const FString& Password);
    
private:
    UFUNCTION(BlueprintCallable)
    bool RequestCharacterData(const FString& SelectedServerName);
    
public:
    UFUNCTION(BlueprintImplementableEvent)
    void OnConnectionFailed();
    
    UFUNCTION(BlueprintCallable)
    bool DisconnectSocket();
    
    UFUNCTION(BlueprintCallable)
    void DeleteSaveFile(const FString& NewServerName);
    
    UFUNCTION(BlueprintCallable)
    bool ConnectSocket(const FString& SocketIP, int32 SocketPort);
    
    UFUNCTION(BlueprintCallable)
    void CancelServerModFetch();
    
};
