#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Templates/SubclassOf.h"
#include "AttributeSet.h"
#include "GameplayTagContainer.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "TIGameplayAbilityPounceStruggle.generated.h"

class AActor;
class ATIDinosaurBase;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityPounceStruggle : public UGameplayAbility {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(EditDefaultsOnly)
    FGameplayAttribute DamageAttribute;
    
    UPROPERTY(EditDefaultsOnly)
    FGameplayAttribute MaxStaminaAttribute;
    
    UPROPERTY(EditDefaultsOnly)
    float StaminaDamage;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<float> PounceStruggleTimes;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> StaminaCostEffect;
    
    UPROPERTY()
    UAnimMontage* JuvMontageToPlay;
    
public:
    UTIGameplayAbilityPounceStruggle();

protected:
    UFUNCTION(BlueprintCallable)
    void PounceStruggle();
    
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAbilityCompleted(FGameplayTag EventTag, FGameplayEventData EventData);
    
    UFUNCTION(BlueprintPure)
    float GetStaminaCost() const;
    
    UFUNCTION(BlueprintCallable)
    void EndAbilityIfNotPounced(float DeltaSeconds);
    
    UFUNCTION()
    void ActivateMainBuckLogic();
    
    UFUNCTION()
    void AbilityWaitToStruggleStart();
    
    UFUNCTION()
    void AbilityWaitStruggleAnimEnded();
    
public:
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
};
