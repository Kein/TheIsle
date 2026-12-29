#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "TIGameplayAbilityBurrowDig.generated.h"

class ATIBaseBurrow;
class ATIDinosaurBase;
class UAbilityTask_WaitInputRelease;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityBurrowDig : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    ATIBaseBurrow* Burrow;
    
    UPROPERTY(VisibleAnywhere)
    UAnimMontage* Montage;
    
    UPROPERTY(VisibleAnywhere)
    UAnimMontage* AnimToPlayFrom;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
public:
    UTIGameplayAbilityBurrowDig();

protected:
    UFUNCTION()
    void ReleaseAI();
    
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAnimationCompleted();
    
    UFUNCTION()
    void HalfWayAnimationCompleted();
    
};
