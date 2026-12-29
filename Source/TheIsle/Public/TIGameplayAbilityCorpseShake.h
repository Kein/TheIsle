#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Templates/SubclassOf.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "TIGameplayAbilityCorpseShake.generated.h"

class ATIDinosaurBase;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityCorpseShake : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
public:
    UTIGameplayAbilityCorpseShake();

protected:
    UFUNCTION()
    void VerifyCameraAndContinue();
    
    UFUNCTION()
    void ToMontagePlay();
    
    UFUNCTION()
    void ThrowOrgans();
    
    UFUNCTION()
    void SubmitDismembermentKinematics(float DeltaTime);
    
    UFUNCTION()
    void StopStrafe();
    
    UFUNCTION()
    void ServerTriggerShakeAnim(FGameplayEventData EventData);
    
    UFUNCTION()
    void PositiveReachedReset();
    
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAnimationCompleted();
    
    UFUNCTION()
    void OnAnimationCancelled();
    
    UFUNCTION()
    void OnAbilityEnd();
    
    UFUNCTION()
    void MinusReachedReset();
    
    UFUNCTION()
    void MainTickEvent(float DeltaTime);
    
    UFUNCTION()
    void FinalVerifyCameraAndContinue();
    
    UFUNCTION()
    void DamageToKill();
    
};
