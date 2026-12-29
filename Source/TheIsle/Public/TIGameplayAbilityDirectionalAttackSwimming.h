#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "TIGameplayAbilityDirectionalAttackSwimming.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalAttackSwimming : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName SwimmingStaminaCostName;
    
    UPROPERTY(EditDefaultsOnly)
    bool bCanUseOnSurface;
    
    UPROPERTY(EditDefaultsOnly)
    bool bCanUseUnderwater;
    
    UPROPERTY(EditDefaultsOnly)
    FName SurfaceAttackName;
    
    UPROPERTY(EditDefaultsOnly)
    FName UnderwaterAttackName;
    
    UPROPERTY(EditDefaultsOnly)
    FName WalkingAttackName;
    
public:
    UTIGameplayAbilityDirectionalAttackSwimming();

};
