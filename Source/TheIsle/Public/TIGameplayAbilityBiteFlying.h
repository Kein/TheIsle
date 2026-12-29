#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "Engine/EngineTypes.h"
#include "TIGameplayAbilityBiteFlying.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityBiteFlying : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName FlyingBiteDataName;
    
public:
    UTIGameplayAbilityBiteFlying();

protected:
    UFUNCTION(BlueprintCallable)
    void OnMovementModeChange(TEnumAsByte<EMovementMode> NewMovementMode);
    
};
