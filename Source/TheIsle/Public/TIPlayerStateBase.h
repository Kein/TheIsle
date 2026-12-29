#pragma once
#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "TIPlayerStateBase.generated.h"

UCLASS()
class THEISLE_API ATIPlayerStateBase : public APlayerState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(Transient)
    FString GameId;
    
public:
    ATIPlayerStateBase(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetGameId(const FString& NewGameId);
    
    UFUNCTION(BlueprintPure)
    FString GetGameId() const;
    
};
