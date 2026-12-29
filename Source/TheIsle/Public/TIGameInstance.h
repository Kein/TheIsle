#pragma once
#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "Templates/SubclassOf.h"
#include "CustomizerDataBase.h"
#include "TIGameInstance.generated.h"

class ACharacter;
class ATICharacterBase;
class UTIServerListWidget;
class UUserWidget;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnNetworkErrorReceived);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FPlayerLoginStatusChange, bool, bIsLoggedIn);

UCLASS(NonTransient, Config=Game)
class UTIGameInstance : public UGameInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSubclassOf<UUserWidget> ReconnectWidgetClass;
    
    UPROPERTY()
    FString ConnectInfo;
    
    UPROPERTY()
    FString TicketBase64;
    
    UPROPERTY()
    FString TicketHex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString RuntimeUpdateApiUrl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString PresenceServerApiUrl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString PresenceClientApiUrl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString PresenceServerKeyPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString PresenceEnrollmentApiUrl;
    
    UPROPERTY(Config)
    FString PresenceEnrollmentToken;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString OfficialCheckApiUrl;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TSoftClassPtr<ATICharacterBase> ClassToSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TSoftClassPtr<ACharacter> ImportedCharacterClassToSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bLoadSaved;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bReplicateSelectedEntomb;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FCustomizerDataBase CustomizerData;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FVector SpawnLocation;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FText ZoneName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TSubclassOf<UUserWidget> PreLogWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FString ServerName;
    
    UPROPERTY(BlueprintReadOnly)
    bool bIsLoggedIn;
    
    UPROPERTY(BlueprintAssignable)
    FPlayerLoginStatusChange PlayerLoginStatusChange;
    
    UPROPERTY(BlueprintReadWrite)
    bool bHadNetworkFailure;
    
    UPROPERTY(BlueprintReadWrite)
    FString LastNetworkFailureMessage;
    
    UPROPERTY(BlueprintAssignable)
    FOnNetworkErrorReceived OnNetworkingErrorReceived;
    
private:
    UPROPERTY(Transient)
    FString LastJoinAttemptServerVersion;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bAutoQueueOnServerFull;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float AutoQueueRedirectRetryDelaySeconds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 AutoQueueRedirectMaxRetries;
    
private:
    UPROPERTY()
    FString LastJoinAttemptServerId;
    
    UPROPERTY()
    bool bLastJoinAttemptHasQueue;
    
    UPROPERTY()
    bool bPendingQueueRedirect;
    
    UPROPERTY()
    FString PendingQueueRedirectServerId;
    
    UPROPERTY()
    int32 PendingQueueRedirectRetryCount;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> ServerListWidgetClass;
    
    UPROPERTY(Instanced, Transient)
    TObjectPtr<UTIServerListWidget> CachedServerListWidget;
    
public:
    UPROPERTY(BlueprintReadWrite)
    FDateTime Realtime;
    
    UPROPERTY()
    bool bIsRecordingReplay;
    
private:
    UPROPERTY()
    FString RuntimeUpdateKey;
    
    UPROPERTY()
    FString RuntimeServerId;
    
    UPROPERTY()
    FString RuntimeDeploymentId;
    
    UPROPERTY()
    FString RuntimeSessionId;
    
    UPROPERTY()
    FString PublicIPAddress;
    
    UPROPERTY()
    int32 RuntimeServerPort;
    
public:
    UPROPERTY(Instanced)
    TObjectPtr<UUserWidget> FadeOutScreenWidget;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSubclassOf<UUserWidget> FadeOutScreenWidgetClass;
    
    UPROPERTY(BlueprintReadWrite)
    bool bChatAlwaysVisible;
    
    UPROPERTY(BlueprintReadWrite)
    bool bCanRequestAdminPanel;
    
    UPROPERTY(BlueprintReadWrite)
    bool bSkinPreviewFromMenu;
    
    UPROPERTY(BlueprintReadWrite)
    int32 MaxPlayers;
    
    UPROPERTY(BlueprintReadWrite)
    FString LastDeathLocation;
    
    UTIGameInstance();

    UFUNCTION(BlueprintCallable)
    void StopRecording_Replay();
    
    UFUNCTION()
    void StopLoadingScreen();
    
    UFUNCTION(BlueprintCallable)
    void StartRecording_Replay();
    
    UFUNCTION(BlueprintCallable)
    void StartLoadingScreen(const bool& bAutoComplete);
    
private:
    UFUNCTION()
    void SetupNetworkFailureHandling();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetSelectedSpawnCharacterClass(TSubclassOf<ACharacter> NewClass);
    
    UFUNCTION(BlueprintCallable)
    void RequestGracefulQuit(const FString& Requestor);
    
    UFUNCTION(BlueprintCallable)
    void ReplayTimeDilation(float ReplaySpeed);
    
    UFUNCTION(BlueprintCallable)
    void RemoveFadeOutScreen();
    
    UFUNCTION(BlueprintCallable)
    void RecordLastServerJoinAttempt(const FString& ServerId, bool bHasQueue);
    
    UFUNCTION(BlueprintCallable)
    void RecordingCheckpoint_Replay();
    
    UFUNCTION(BlueprintCallable)
    void ReconnectPlayerToLastSession();
    
    UFUNCTION(Exec)
    void QueueTestDisconnect();
    
    UFUNCTION(Exec)
    void QueueTestConnectTo(const FString& Host, int32 Port);
    
    UFUNCTION(Exec)
    void QueueTestConnect();
    
    UFUNCTION(BlueprintCallable)
    void Play_Replay(const FString& ReplayName);
    
    UFUNCTION(BlueprintCallable)
    void PauseReplay();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnNetworkErrorReceived(const FString& ErrorMessage);
    
    UFUNCTION()
    void HandlePlayerLogin();
    
    UFUNCTION()
    void HandleDedicatedServerLoad(const FString& MapName);
    
    UFUNCTION()
    void HandleClientLoad(const FString& MapName);
    
public:
    UFUNCTION(BlueprintCallable)
    void GotoReplayTimeInSeconds(float Seconds);
    
    UFUNCTION(BlueprintCallable)
    void GetServerTime();
    
    UFUNCTION(BlueprintPure)
    TSoftClassPtr<ACharacter> GetSelectedSpawnCharacterClass() const;
    
    UFUNCTION(BlueprintPure)
    FString GetRuntimeSessionId() const;
    
    UFUNCTION(BlueprintPure)
    FString GetRuntimeServerId() const;
    
    UFUNCTION(BlueprintPure)
    FString GetRuntimeDeploymentId() const;
    
    UFUNCTION(BlueprintCallable)
    void EndLoadingScreen();
    
    UFUNCTION(BlueprintCallable)
    void ClearSelectedSpawnCharacterClass();
    
    UFUNCTION(BlueprintPure)
    static bool bIsShippingBuild();
    
    UFUNCTION(BlueprintPure)
    static bool bIsEditor();
    
    UFUNCTION()
    void AllowAdminPanelRequests();
    
    UFUNCTION(BlueprintCallable)
    void AdminPanelRequestTimer();
    
    UFUNCTION(BlueprintCallable)
    void AddFadeOutScreen();
    
};
