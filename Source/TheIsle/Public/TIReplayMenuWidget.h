#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "DemoEntry.h"
#include "TIReplayMenuWidget.generated.h"

UCLASS(EditInlineNew)
class THEISLE_API UTIReplayMenuWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    bool bUpdatingReplayList;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<FDemoEntry> ReplayList;
    
    UPROPERTY(BlueprintReadWrite)
    FDateTime Realtime;
    
    UPROPERTY(BlueprintReadWrite)
    bool SuccessfullyReceivedDateTime;
    
    UTIReplayMenuWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintImplementableEvent)
    void ReplayListUpdated();
    
    UFUNCTION(BlueprintImplementableEvent)
    void ReplayDeleted(const bool bDeleteSucceeded);
    
    UFUNCTION(BlueprintCallable)
    void RenameReplay(int32 Index, const FString& NewFriendlyReplayName);
    
    UFUNCTION(BlueprintCallable)
    void PlayReplay(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    bool HasCooldownExpired(FDateTime DateTimeToCheck, int32 LengthInMS);
    
    UFUNCTION()
    int64 GetUnixEpochTime();
    
    UFUNCTION(BlueprintCallable)
    FTimespan GetTimeSince(FDateTime DateTimeToCheck, int32 LengthInMS);
    
    UFUNCTION(BlueprintCallable)
    void GetServerTime();
    
    UFUNCTION(BlueprintCallable)
    void DeleteReplay(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void BuildReplayList();
    
};
