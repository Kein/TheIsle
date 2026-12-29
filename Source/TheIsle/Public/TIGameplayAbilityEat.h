#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "GameplayTagContainer.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "TIGameplayAbilityEat.generated.h"

class AActor;
class ATICharacterBase;
class ATIDeinosuchus;
class ATIDinosaurBase;
class ATIEdiblePlant;
class ATIGoreBase;
class UAbilityTask_PlayMontageAndWait;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityEat : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> TargetAbilityGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> EatGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> DrinkGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> HealthGameplayEffect;
    
    UPROPERTY()
    ATICharacterBase* NearbyCorpse;
    
    UPROPERTY()
    ATIEdiblePlant* NearbyPlant;
    
    UPROPERTY()
    ATIGoreBase* NearbyPickable;
    
    UPROPERTY()
    ATICharacterBase* OwnerCharacter;
    
    UPROPERTY()
    ATIDinosaurBase* OwnerDino;
    
    UPROPERTY()
    ATIDeinosuchus* Deinosuchus;
    
    UPROPERTY(EditDefaultsOnly)
    FGameplayTagContainer InterruptContainer;
    
    UPROPERTY()
    UAnimMontage* AnimToPlayTo;
    
    UPROPERTY()
    UAnimMontage* AnimToPlayFrom;
    
    UPROPERTY()
    UAbilityTask_PlayMontageAndWait* EatMontageTask;
    
    UPROPERTY()
    UAbilityTask_PlayMontageAndWait* EatPlantMontageTask;
    
    UPROPERTY()
    UAbilityTask_PlayMontageAndWait* SwallowMontageTask;
    
public:
    UTIGameplayAbilityEat();

protected:
    UFUNCTION(BlueprintCallable)
    void WaitToEnd();
    
    UFUNCTION()
    void OnTearBiteLanded();
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleasedEnd(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnFinishAbility(FGameplayEventData EventData);
    
    UFUNCTION(BlueprintCallable)
    void MainEatLogic();
    
    UFUNCTION(BlueprintCallable)
    void EatPlant();
    
    UFUNCTION(BlueprintCallable)
    void EatPickable(ATIGoreBase* Pickable);
    
    UFUNCTION(BlueprintCallable)
    void EatEndAbilityEventReceived(FGameplayTag EventTag, FGameplayEventData EventData);
    
    UFUNCTION(BlueprintCallable)
    void EatCorpseEvent(FGameplayEventData EventData);
    
    UFUNCTION(BlueprintCallable)
    void EatCorpse();
    
    UFUNCTION(BlueprintCallable)
    void CarnivoreOrPiecesEatingCalculateAndApply(ATICharacterBase* TargetCorpse, ATIGoreBase* TargetPiece, float TargetFoodValue);
    
    UFUNCTION(BlueprintCallable)
    void AbilityWaitEatEventReceived();
    
public:
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
protected:
    UFUNCTION(BlueprintCallable)
    void AbilityRemoveEatStartTag();
    
};
