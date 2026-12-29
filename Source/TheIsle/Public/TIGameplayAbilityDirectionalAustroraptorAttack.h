#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "TIGameplayAbilityDirectionalAustroraptorAttack.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalAustroraptorAttack : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LegSwitchDelayF;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LegSwitchDelay;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bFinishedFirstKick;
    
public:
    UTIGameplayAbilityDirectionalAustroraptorAttack();

protected:
    UFUNCTION(BlueprintCallable)
    void SwitchLegs();
    
};
