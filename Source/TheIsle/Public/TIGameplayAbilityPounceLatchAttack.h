#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDamaging.h"
#include "TIGameplayAbilityPounceLatchAttack.generated.h"

class UAnimMontage;

UCLASS()
class THEISLE_API UTIGameplayAbilityPounceLatchAttack : public UTIGameplayAbilityDamaging {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    FName MontageName;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsPrimaryBite;
    
    UPROPERTY()
    UAnimMontage* AnimToPlay;
    
    UTIGameplayAbilityPounceLatchAttack();

    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void CallWaitToInputRelease();
    
    UFUNCTION()
    void CallDamageLoop();
    
};
