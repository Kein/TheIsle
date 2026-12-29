#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "FindSessionsCallbackProxy.h"
#include "EDietType.h"
#include "TIUserWidget.generated.h"

class APlayerController;
class ATICharacterBase;
class ATIPlayerController;
class ATIPlayerStateBase;
class UScrollBox;
class UTIUserWidget;
class UWidget;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPingResponse, float, PingTime);

UCLASS(Abstract, EditInlineNew)
class THEISLE_API UTIUserWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString PlayerOwnerName;
    
    UPROPERTY(BlueprintAssignable)
    FOnPingResponse PingResponse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 CurrentSessionSearchIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bCancelFindSessions;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    int32 PlayerCount;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    int32 Ping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(ExposeOnSpawn=true))
    bool bIsFavourite;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FString ServerName;
    
    UTIUserWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    bool UseUIInput(UWidget* InWidgetToFocus);
    
    UFUNCTION(BlueprintCallable)
    bool UseGameInput();
    
    UFUNCTION(BlueprintCallable)
    bool UseGameAndUIInput(bool bShowMouse, UWidget* InWidgetToFocus);
    
    UFUNCTION(BlueprintImplementableEvent)
    void UpdateData();
    
    UFUNCTION(BlueprintCallable)
    void SteamOverlayURL(const FString& URL);
    
    UFUNCTION(BlueprintCallable)
    TArray<UTIUserWidget*> SortWidgetsByServerName(TArray<UTIUserWidget*> Widgets, bool bReverseOrder);
    
    UFUNCTION(BlueprintCallable)
    TArray<UTIUserWidget*> SortWidgetsByPlayerCount(TArray<UTIUserWidget*> Widgets, bool bReverseOrder);
    
    UFUNCTION(BlueprintCallable)
    TArray<UTIUserWidget*> SortWidgetsByPing(TArray<UTIUserWidget*> Widgets, bool bReverseOrder);
    
    UFUNCTION(BlueprintCallable)
    TArray<UTIUserWidget*> SortWidgetsByFavourites(TArray<UTIUserWidget*> Widgets, bool bReverseOrder);
    
    UFUNCTION(BlueprintImplementableEvent)
    void SessionJoinResult(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    int32 RequestPingSteam(const FString& HostData);
    
    UFUNCTION(BlueprintCallable)
    void RequestPing(const FString& IpAddress);
    
    UFUNCTION(BlueprintCallable)
    bool JoinSession(const FBlueprintSessionResult& SessionResult, APlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable)
    void InsertWidgetAtIndex(UScrollBox* ScrollBox, UWidget* Widget, int32 Index);
    
    UFUNCTION(BlueprintCallable)
    static FColor HexToColor(const FString& HexString);
    
    UFUNCTION(BlueprintPure)
    ATIPlayerStateBase* GetTIPlayerState() const;
    
    UFUNCTION(BlueprintPure)
    ATIPlayerController* GetTIPlayerController() const;
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetTIPlayerCharacter() const;
    
    UFUNCTION(BlueprintPure)
    FString GetHashedString(const FString& String);
    
protected:
    UFUNCTION(BlueprintPure)
    static void GetClassArchiveData(TSoftClassPtr<ATICharacterBase> SoftClass, FName& ArchiveDataName, EDietType& ArchiveDataDiet, TArray<FString>& ArchiveDataCarb, TArray<FString>& ArchiveDataProtein, TArray<FString>& ArchiveDataLipid, float& ArchiveDataWeight, float& ArchiveDataSpeed, float& ArchiveDataBite, int32& ArchiveDataGroup);
    
public:
    UFUNCTION(BlueprintImplementableEvent)
    void FriendSessionResultEmptyOrFailed();
    
    UFUNCTION(BlueprintCallable)
    void FindSessions(bool bHideEmpty, bool bHideFull, bool bIsPaginating);
    
    UFUNCTION(BlueprintImplementableEvent)
    void FindSessionResult(const FBlueprintSessionResult& SearchResult);
    
    UFUNCTION(BlueprintCallable)
    void FindOfficialSessions(bool bHideEmpty, bool bHideFull);
    
    UFUNCTION(BlueprintCallable)
    void FindFriendsList();
    
    UFUNCTION(BlueprintCallable)
    void CopyTextToClipboard(const FString& StringToCopy);
    
    UFUNCTION(BlueprintCallable)
    static FString ColorToHex(FColor Color);
    
};
