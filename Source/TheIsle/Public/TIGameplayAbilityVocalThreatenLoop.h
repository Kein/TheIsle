#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityVocalThreaten.h"
#include "TIGameplayAbilityVocalThreatenLoop.generated.h"

class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityVocalThreatenLoop : public UTIGameplayAbilityVocalThreaten {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    UTITickTask* TickTask;
    
public:
    UTIGameplayAbilityVocalThreatenLoop();

protected:
    UFUNCTION(BlueprintPure)
    bool ShouldLoop();
    
    UFUNCTION(BlueprintCallable)
    void CheckMovementConditions(float DeltaSeconds);
    
    UFUNCTION(BlueprintCallable)
    void CallActivateVocal(int32 ActionNumber);
    
};
