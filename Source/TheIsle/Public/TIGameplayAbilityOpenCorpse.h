#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "TIGameplayAbilityOpenCorpse.generated.h"

class AActor;
class ATICharacterBase;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityOpenCorpse : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EndAbilityMaxTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bAllowTapToOpen;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
protected:
    UPROPERTY()
    ATICharacterBase* OwnerCharacter;
    
    UPROPERTY()
    UAnimMontage* MontageToPlayTo;
    
    UPROPERTY()
    UAnimMontage* MontageToPlayFrom;
    
public:
    UTIGameplayAbilityOpenCorpse();

protected:
    UFUNCTION()
    void PerformOpenCorpse();
    
    UFUNCTION()
    void OnWaitToActivate();
    
    UFUNCTION()
    void OnWaitFinish();
    
    UFUNCTION()
    void OnAnimationReceivedMainEvent(FGameplayEventData EventData);
    
    UFUNCTION()
    void OnAnimationCompleted();
    
    UFUNCTION()
    void InputReleasedCounter(float AmountOfTimeHeld);
    
public:
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
};
