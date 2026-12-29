#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityShoot.generated.h"

class ATIHumanBase;

UCLASS()
class THEISLE_API UTIGameplayAbilityShoot : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    uint8 BulletsPerShot;
    
    UPROPERTY(EditDefaultsOnly)
    float BulletsSpread;
    
    UPROPERTY(EditDefaultsOnly)
    float MinimumRecoil;
    
    UPROPERTY(EditDefaultsOnly)
    float RandomRecoil;
    
    UPROPERTY(EditDefaultsOnly)
    float SidewaysRecoil;
    
    UPROPERTY(EditDefaultsOnly)
    float FireDistance;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    ATIHumanBase* Human;
    
public:
    UTIGameplayAbilityShoot();

    UFUNCTION()
    void OnInputReleased(float HeldTime);
    
};
