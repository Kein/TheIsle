#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "TIGameplayAbilityPickUp.generated.h"

class AActor;
class ATICharacterBase;
class ATIDinosaurBase;
class ATIGoreBase;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityPickUp : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
    UPROPERTY(VisibleAnywhere)
    int32 HerbiGrabAnimIndex;
    
    UPROPERTY()
    ATICharacterBase* OwnerCharacter;
    
    UPROPERTY()
    ATIDinosaurBase* DinoCharacter;
    
    UPROPERTY()
    ATICharacterBase* FirstPickUpTarget;
    
    UPROPERTY()
    ATICharacterBase* ClientEdibleNearby;
    
    UPROPERTY()
    TSubclassOf<ATIGoreBase> GoreToSpawn;
    
    UPROPERTY()
    UAnimMontage* GrabMontageAdult;
    
    UPROPERTY()
    UAnimMontage* GrabMontageJuv;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> GoreClassToSpawn;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> IntestineClassToSpawn;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> HeartClassToSpawn;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> LungeLClassToSpawn;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> LungeRClassToSpawn;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> StomachClassToSpawn;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> CarryGameplayEffectImpale;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> HandleDeadGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> HandleDeadWaterGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> ReduceFoodValueGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    bool bShouldPlayAnim;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsImpale;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsSkimming;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsExternal;
    
    UPROPERTY(Transient)
    bool bTearingFish;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    float PickupAlignmentTightenFraction;
    
public:
    UTIGameplayAbilityPickUp();

    UFUNCTION()
    void WaitPieceOfPlantInputPress();
    
    UFUNCTION()
    void WaitPieceInputPress();
    
    UFUNCTION()
    void TriggerPickUpPiece();
    
    UFUNCTION()
    void ToInputRelease();
    
    UFUNCTION()
    void SpawnSchoolFish();
    
    UFUNCTION()
    void RemoveSpecificTags2();
    
    UFUNCTION()
    void RemoveSpecificTags();
    
    UFUNCTION()
    void PlayPickUpMontage();
    
    UFUNCTION()
    void PickUpPieceFunctionContinue(bool bIsInitial);
    
    UFUNCTION()
    void PickUpPieceFunctionCheckDiference(bool bIsInitial);
    
    UFUNCTION()
    void PickUpPieceFunction(bool bIsInitial);
    
    UFUNCTION()
    void PickUpPiece();
    
    UFUNCTION()
    void PickUpObject();
    
    UFUNCTION()
    void PickUpCorpse();
    
    UFUNCTION()
    void PerformObstaclesTrace();
    
    UFUNCTION()
    void OnWaitToCallPickUpObject();
    
    UFUNCTION()
    void OnWaitPieceValidCheck();
    
    UFUNCTION()
    void OnPiecePlantSyncEvent();
    
    UFUNCTION()
    void OnPiecePlantCarryInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnPieceInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnPickupReceivedMainEvent(FGameplayEventData EventData);
    
    UFUNCTION()
    void OnMainSyncEvent();
    
    UFUNCTION()
    void OnMainPieceSyncEvent();
    
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnInputPiecePressed(float AmountOfTime);
    
    UFUNCTION()
    void OnInputPiecePlantOrCarryPressed(float AmountOfTime);
    
    UFUNCTION()
    void OnInputGrabbedPressed(float AmountOfTime);
    
    UFUNCTION()
    void OnEdibleNearbyActorDestroyed(AActor* DestroyedActor);
    
    UFUNCTION()
    void OnDraggedActorDestroyed(AActor* DestroyedActor);
    
    UFUNCTION()
    void OnCarryDragLocalDelayFinished();
    
    UFUNCTION()
    void OnCarryDragDelayFinished();
    
    UFUNCTION()
    void OnAnimationBlendOut();
    
    UFUNCTION()
    void MainPlantCommit();
    
    UFUNCTION()
    void MainPieceCommit();
    
    UFUNCTION()
    void MainChecksAndConditionsBeforeTrace();
    
    UFUNCTION()
    void MainCharCommit(bool bSkipBindEvents);
    
    UFUNCTION()
    void GrabCorpse();
    
    UFUNCTION()
    void EndImpale();
    
    UFUNCTION()
    void DeinoCheckFloorAndCorrectFall(FVector Start);
    
    UFUNCTION()
    TSubclassOf<ATIGoreBase> CheckSpawnAndDestroyOrgans();
    
    UFUNCTION()
    void CheckPickablePieceNearby();
    
    UFUNCTION()
    FString CheckDirectionForMontage();
    
    UFUNCTION()
    void CheckCarriedCorpseWeight();
    
    UFUNCTION()
    void CancelPickUpChildrenAbilities();
    
    UFUNCTION()
    void CallToImpale();
    
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
};
