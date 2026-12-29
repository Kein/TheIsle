#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "TIGameplayAbilityDig.generated.h"

class ATICharacterBase;
class ATIEdiblePlant;
class UAbilityTask_PlayMontageAndWait;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityDig : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIEdiblePlant* NearbyPlant;
    
    UPROPERTY(VisibleAnywhere)
    ATICharacterBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    UAnimMontage* AnimToPlayTo;
    
    UPROPERTY(VisibleAnywhere)
    UAnimMontage* AnimToPlayFrom;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_PlayMontageAndWait* DigMontageTask;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
public:
    UTIGameplayAbilityDig();

protected:
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnFinishAbility(FGameplayEventData EventData);
    
    UFUNCTION(BlueprintCallable)
    void AbilityWaitDigEventReceived();
    
};
