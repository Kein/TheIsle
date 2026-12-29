#pragma once
#include "CoreMinimal.h"
#include "AIController.h"
#include "GameplayTagContainer.h"
#include "TIAIBehaviourStateManager.h"
#include "DebugAIData.h"
#include "Engine/TimerHandle.h"
#include "TickRates.h"
#include "AttackData.h"
#include "Engine/EngineTypes.h"
#include "AIRolloutSample.h"
#include "AILearningActionStats.h"
#include "AIRLActionDecision.h"
#include "AIRLObservation.h"
#include "AILearningPendingFeedback.h"
#include "Templates/SubclassOf.h"
#include "EAttackDirection.h"
#include "ETIAIBehaviourState.h"
#include "TIAIContext.h"
#include "Perception/AIPerceptionTypes.h"
#include "TIAIBaseController.generated.h"

class AActor;
class AController;
class ATIAIBaseController;
class ATIAIWaterDrinkPoint;
class ATIAIZoneManager;
class ATIAnimalBase;
class ATICharacterBase;
class ATICorpseSmell;
class ATIDinosaurBase;
class ATIEdiblePlant;
class ATIWater;
class UAISenseConfig_Damage;
class UAISenseConfig_Hearing;
class UAISenseConfig_Sight;
class UAnimMontage;
class UDamageType;
class UGameplayAbility;
class UNavigationSystemV1;
class UTIAIStateAggressive;
class UTIAIStateAlertRoam;
class UTIAIStateBase;
class UTIAIStateDefensive;
class UTIAIStateFleeing;
class UTIAIStateRoam;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnGameplayTagAdded, const FGameplayTag&, AddedTag);

UCLASS()
class THEISLE_API ATIAIBaseController : public AAIController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    ATICharacterBase* CharacterPawn;
    
    UPROPERTY(BlueprintReadOnly)
    ATIDinosaurBase* DinoPawn;
    
    UPROPERTY(BlueprintReadOnly)
    ATIAnimalBase* AnimalPawn;
    
    UPROPERTY(BlueprintReadOnly)
    ATIAIZoneManager* SpawnerZone;
    
    UPROPERTY()
    FTIAIBehaviourStateManager BehaviourState;
    
    UPROPERTY()
    TObjectPtr<UTIAIStateRoam> StRoam;
    
    UPROPERTY()
    TObjectPtr<UTIAIStateAlertRoam> StAlert;
    
    UPROPERTY()
    TObjectPtr<UTIAIStateAggressive> StAggro;
    
    UPROPERTY()
    TObjectPtr<UTIAIStateFleeing> StFlee;
    
    UPROPERTY()
    TObjectPtr<UTIAIStateDefensive> StDef;
    
protected:
    UPROPERTY()
    bool bIsGrazing;
    
    UPROPERTY()
    float StartSprintDist;
    
    UPROPERTY()
    float StopSprintDist;
    
    UPROPERTY()
    float VocalUseCooldownTime;
    
    UPROPERTY()
    float LastTimeUsedVoice;
    
    UPROPERTY(EditAnywhere)
    float LookYawAmplitude;
    
    UPROPERTY(EditAnywhere)
    float LookPitchAmplitude;
    
    UPROPERTY(EditAnywhere)
    float LookNoiseSpeed;
    
    UPROPERTY(EditAnywhere)
    float LookAroundIntervalMin;
    
    UPROPERTY(EditAnywhere)
    float LookAroundIntervalMax;
    
    UPROPERTY(EditAnywhere)
    float TargetGlanceIntervalMin;
    
    UPROPERTY(EditAnywhere)
    float TargetGlanceIntervalMax;
    
    UPROPERTY(EditAnywhere)
    float TargetGlanceDurationMin;
    
    UPROPERTY(EditAnywhere)
    float TargetGlanceDurationMax;
    
    UPROPERTY()
    float LastFocusTime;
    
    UPROPERTY()
    bool bIgnorePerception;
    
    UPROPERTY()
    float LastDamageTime;
    
    UPROPERTY()
    bool bForceFleeing;
    
    UPROPERTY(EditDefaultsOnly)
    int32 FamilyHitsToFightBack;
    
    UPROPERTY(EditDefaultsOnly)
    float FamilyHitWindow;
    
    UPROPERTY(EditDefaultsOnly)
    float FamilyHitDebounce;
    
    UPROPERTY(EditDefaultsOnly)
    float FamilyHostileTime;
    
    UPROPERTY()
    float LastFootstepHeardTime;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FDebugAIData DebugData;
    
    UPROPERTY()
    bool bPlayerNearby;
    
private:
    UPROPERTY()
    FTimerHandle FishDestructionHandle;
    
    UPROPERTY()
    FTimerHandle AmbientDestructionHandle;
    
public:
    UPROPERTY(BlueprintReadWrite)
    ATICharacterBase* PackLeader;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TArray<ATICharacterBase*> PackCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsAnimal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsPack;
    
    UPROPERTY(BlueprintReadWrite)
    bool bIsPackLeader;
    
    UPROPERTY()
    bool bUseCustomBehaviourTick;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FTickRates TickRates;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ChanceToRespondToBroadcast;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FootstepReponseCooldown;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float VoiceAbilityCooldown;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HealthFleeThreshold;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float StaminaFleeThreshold;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float StaminaAggressionThreshold;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float StaminaRestThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bCanPackHunt;
    
    UPROPERTY()
    bool bPausePathing;
    
    UPROPERTY()
    float ResumePathingTime;
    
    UPROPERTY(EditDefaultsOnly)
    bool bAvoidWaterWhenPossible;
    
    UPROPERTY(EditDefaultsOnly)
    float WaterAvoidanceSampleSpacing;
    
    UPROPERTY(EditDefaultsOnly)
    int32 MaxWaterSamplesPerSegment;
    
    UPROPERTY()
    FVector InputVector;
    
    UPROPERTY()
    FVector NextMovePoint;
    
    UPROPERTY()
    FVector LastMovePoint;
    
    UPROPERTY()
    UNavigationSystemV1* NavSystem;
    
    UPROPERTY()
    FVector SpawnPoint;
    
    UPROPERTY(Transient)
    bool bLastPreflightPathClear;
    
    UPROPERTY(Transient)
    FVector LastPreflightCheckDestination;
    
    UPROPERTY(Transient)
    float LastPreflightCheckTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float TimeSinceLastSeenPlayer;
    
    UPROPERTY()
    int32 FleeTickCounter;
    
    UPROPERTY()
    int32 FleeTickTiringCounter;
    
    UPROPERTY()
    float LastFleeDistanceSampleTime;
    
    UPROPERTY()
    float LastFleeDistance;
    
    UPROPERTY()
    float FleeStallAccumulatedTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    AActor* CurrentTarget;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    AActor* PreviousTarget;
    
    UPROPERTY()
    FAttackData SelectedAbility;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<TEnumAsByte<EObjectTypeQuery>> AttackTargetDetectionChannels;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<TEnumAsByte<EObjectTypeQuery>> FindLocationDetectionChannels;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float TimeSinceLastTargetChange;
    
    UPROPERTY()
    TArray<ATICharacterBase*> OverlappedPredators;
    
    UPROPERTY()
    TArray<ATICharacterBase*> OverlappedTargets;
    
    UPROPERTY(Transient)
    bool bSwimmingAshore;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bCanTargetUnderwater;
    
protected:
    UPROPERTY(EditAnywhere)
    float SightModifierWeightCrouched;
    
    UPROPERTY(EditAnywhere)
    float SightModifierWeightMoving;
    
    UPROPERTY(EditAnywhere)
    float LoseSightOfTarget;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAISenseConfig_Sight* SightConfig;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAISenseConfig_Damage* DamageConfig;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAISenseConfig_Hearing* HearingConfig;
    
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FAttackData> AttackData;
    
    UPROPERTY(BlueprintReadWrite)
    FTimerHandle UseVoiceCallHandle;
    
    UPROPERTY(BlueprintAssignable)
    FOnGameplayTagAdded OnGameplayTagAdded;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bUsingMovementStopAbility;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bExternalPausePathing;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ExternalPausePathingDuration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastPausedPathingTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UAnimMontage* EatMontage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UAnimMontage* DrinkMontage;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bExternalCrouch;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ExternalCrouchDuration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastAbilityUseTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastCrouchTime;
    
protected:
    UPROPERTY(Transient)
    bool bIsSated;
    
    UPROPERTY(Transient)
    float HeldPickupSince;
    
    UPROPERTY(Transient)
    FVector TurnToFaceLocation;
    
    UPROPERTY(Transient)
    float TurnToFaceUntil;
    
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<float> AbilityCooldowns;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bEnableLearningInterface;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bEnableAdaptiveDecisionLearning;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 MaxLearningSamples;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float LearningDistanceNormalizer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float DecisionLearningRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float DecisionExplorationWeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float DefaultDecisionFeedbackDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bPersistDecisionLearning;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<FAIRolloutSample> PendingLearningSamples;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TMap<FName, FAILearningActionStats> LearnedActionStats;
    
protected:
    UPROPERTY(Transient)
    TWeakObjectPtr<ATIEdiblePlant> LearnedForageObjectivePlant;
    
    UPROPERTY(Transient)
    TWeakObjectPtr<ATIEdiblePlant> CachedForageSearchPlant;
    
    UPROPERTY(Transient)
    FAIRLActionDecision ActiveLearningDecision;
    
    UPROPERTY(Transient)
    FAIRLObservation LastLearningObservation;
    
    UPROPERTY(Transient)
    FAIRLActionDecision LastLearningSampleDecision;
    
    UPROPERTY(Transient)
    TArray<FAILearningPendingFeedback> PendingLearningFeedback;
    
    UPROPERTY(Transient)
    bool bHasLastLearningObservation;
    
    UPROPERTY(Transient)
    bool bHasLastLearningStepReward;
    
    UPROPERTY(Transient)
    float LastLearningStepReward;
    
    UPROPERTY(Transient)
    float LastLearningStepRewardTime;
    
    UPROPERTY(Transient)
    bool bHasLastResolvedLearningReward;
    
    UPROPERTY(Transient)
    float LastResolvedLearningReward;
    
    UPROPERTY(Transient)
    float LastResolvedLearningRewardTime;
    
    UPROPERTY(Transient)
    FName LastResolvedLearningActionKey;
    
    UPROPERTY()
    bool bIsUsingPounceStruggle;
    
    UPROPERTY()
    double LastPounceStruggleTime;
    
public:
    UPROPERTY()
    TObjectPtr<ATIWater> WaterbodyTarget;
    
    UPROPERTY()
    TWeakObjectPtr<ATIAIWaterDrinkPoint> WaterDrinkPointTarget;
    
    UPROPERTY()
    int32 WaterDrinkPointIndex;
    
    UPROPERTY()
    FVector WaterDrinkLookAtLocation;
    
    UPROPERTY()
    FVector WaterDrinkLocation;
    
    UPROPERTY()
    bool bIsAtWater;
    
    UPROPERTY()
    bool bWantsToDrinkWater;
    
    UPROPERTY()
    bool bIsDrinking;
    
    UPROPERTY()
    float DrinkStartTime;
    
    UPROPERTY()
    float DrinkEndTime;
    
private:
    UPROPERTY()
    ATICorpseSmell* Smell;
    
protected:
    UPROPERTY()
    bool bIsInStasis;
    
public:
    UPROPERTY()
    float PerformanceModeRange;
    
    ATIAIBaseController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void WakeAI();
    
    UFUNCTION()
    bool UseVocalWithDelay(FGameplayTag VocalAbilityTag, float Delay);
    
    UFUNCTION()
    bool UseVocal(FGameplayTag VocalAbilityTag);
    
    UFUNCTION()
    void UseAbilityByClass(TSubclassOf<UGameplayAbility> AbilityClass);
    
    UFUNCTION()
    void UseAbilityByAttackData(int32 Index);
    
    UFUNCTION()
    void UseAbility(FGameplayTagContainer Container);
    
    UFUNCTION()
    virtual void UpdateMovementState(float Distance);
    
    UFUNCTION()
    virtual bool TryNavigateFlee(const FVector& FleeDir, float OutDistanceToPredator);
    
    UFUNCTION()
    virtual bool TryBabyPackFleeMove();
    
    UFUNCTION()
    virtual bool TryAttack(float Distance, const TArray<EAttackDirection>& AttackDirections);
    
    UFUNCTION()
    virtual void TickDrinkEvent();
    
protected:
    UFUNCTION()
    void TickDebugData();
    
public:
    UFUNCTION()
    void TickAIStates(float DeltaSeconds);
    
protected:
    UFUNCTION()
    void StopMontage(UAnimMontage* MontageToStop);
    
public:
    UFUNCTION()
    void StopAllMovement();
    
    UFUNCTION()
    void StartDrinkEvent(ATIWater* Waterbody);
    
    UFUNCTION()
    FVector SmoothFleeDirection(const FVector& DesiredDir, float Dist);
    
    UFUNCTION()
    void SleepAI();
    
    UFUNCTION(BlueprintCallable)
    void SetTarget(AActor* NewTarget);
    
    UFUNCTION(BlueprintCallable)
    void SetSelectedAbility(FAttackData NewAbility);
    
    UFUNCTION()
    void SetIsPlayerNearby(bool bVal);
    
    UFUNCTION()
    void SetExternalPathingPause(bool bPause, float Duration);
    
    UFUNCTION()
    void SetExternalCrouch(bool bCrouch, float Duration);
    
    UFUNCTION(BlueprintCallable)
    void SetBehaviourState(ETIAIBehaviourState NewState);
    
    UFUNCTION()
    UTIAIStateBase* SelectBestState(const FTIAIContext& Ctx) const;
    
    UFUNCTION()
    virtual void RunToRandomOffsetAround(const FVector& Origin, float Offset);
    
    UFUNCTION()
    void RotateToFaceActor(AActor* OtherActor, float RotationSpeed);
    
    UFUNCTION()
    void ResetSightPerceptionRanges();
    
    UFUNCTION()
    void ResetHearingPerceptionRanges();
    
    UFUNCTION()
    void ResetFleeProgressMetrics();
    
    UFUNCTION()
    void RemovePerceptedChar(AActor* Actor);
    
    UFUNCTION()
    void RemovePackCharacter(AActor* Actor);
    
protected:
    UFUNCTION()
    virtual void ReceivedPackNotifyDamageEvent(ATICharacterBase* Damager, ATIAIBaseController* Notifier);
    
public:
    UFUNCTION()
    FVector RandomUnitVector2D() const;
    
    UFUNCTION()
    virtual void RandomMoveAction();
    
protected:
    UFUNCTION()
    virtual void OnPerceptionTargetUpdated(AActor* Actor, FAIStimulus Stimulus);
    
    UFUNCTION()
    virtual void OnCharacterTakeDamage_Internal(AActor* DamagedActor, float Damage, const UDamageType* DamageType, AController* InstigatedBy, AActor* DamageCauser);
    
public:
    UFUNCTION()
    virtual void OnCharacterGameplayTagEvent(FGameplayTag Tag, int32 Count);
    
protected:
    UFUNCTION()
    virtual void OnCharacterDied();
    
public:
    UFUNCTION()
    virtual void OnCharacterAbilityStateChange();
    
protected:
    UFUNCTION()
    virtual void NotifyPackOfDamageEvent(ATICharacterBase* Damager);
    
public:
    UFUNCTION()
    void MoveModeChange();
    
    UFUNCTION()
    virtual void MoveAwayFromAreaAction();
    
    UFUNCTION(BlueprintPure)
    bool IsTargetVectorUnderwater(FVector Vector) const;
    
    UFUNCTION()
    bool IsOffCooldown(float LastCoolDownTimeCheck, float Cooldown) const;
    
    UFUNCTION(BlueprintCallable)
    bool IsFacingTarget();
    
    UFUNCTION()
    bool IsClearPath(FVector AILocation, FVector TargetLocation, const TArray<FVector>& OtherCharactersLocations, float Angle);
    
private:
    UFUNCTION()
    bool HasScentableFootprint();
    
public:
    UFUNCTION()
    virtual bool HasAnyPredators() const;
    
    UFUNCTION()
    FVector HandleOpposingPredators(const ATICharacterBase* A, const ATICharacterBase* B, const FVector& BaseSum) const;
    
    UFUNCTION()
    void HandleNightTime();
    
    UFUNCTION()
    void HandleDayTime();
    
    UFUNCTION(BlueprintPure)
    AActor* GetTarget() const;
    
    UFUNCTION(BlueprintCallable)
    FAttackData GetSelectedAbility();
    
    UFUNCTION(BlueprintPure)
    AActor* GetPreviousTarget();
    
    UFUNCTION()
    ETIAIBehaviourState GetBehaviourState();
    
protected:
    UFUNCTION()
    void GenericStateUpdater();
    
public:
    UFUNCTION()
    FVector FindRandomPointWithinDepthRangeFromPredator(const FVector& PredatorLocation);
    
    UFUNCTION()
    FVector FindRandomPointWithinDepthRange();
    
    UFUNCTION()
    FVector FindRandomPointInFrontOfCharacter(float MinDistance, float MaxDistance, float SideOffset);
    
    UFUNCTION()
    FVector FindRandomPointInBox(FVector Location, int32 Points, float Radius);
    
    UFUNCTION()
    FVector FindRandomNavigablePointInRadius(FVector Origin, float Radius);
    
private:
    UFUNCTION()
    void DestroyIfStillUnseen();
    
    UFUNCTION()
    void DestroyAmbientIfStillUnseen();
    
public:
    UFUNCTION()
    FVector ComputeCombinedFleeDirection() const;
    
    UFUNCTION(BlueprintCallable)
    void ClearPreviousTarget(AActor* NewTarget);
    
protected:
    UFUNCTION()
    void CheckPlayerPossession();
    
public:
    UFUNCTION()
    bool CanPathToActor(AActor* Actor);
    
    UFUNCTION()
    bool CanNavToTarget(FVector Location);
    
    UFUNCTION(BlueprintCallable)
    bool CancelAllAbilities();
    
    UFUNCTION(BlueprintCallable)
    void CancelAbilitiesWithTags(const FGameplayTagContainer& WithTags, const FGameplayTagContainer& WithoutTags, UGameplayAbility* Ignore);
    
    UFUNCTION()
    float CalculateClosestPredatorDistance();
    
    UFUNCTION()
    void BuildAvailableStates();
    
protected:
    UFUNCTION()
    void AttemptMoveDuringPounce();
    
public:
    UFUNCTION()
    virtual bool AttemptFleeMove(float& OutDistanceToPredator);
    
    UFUNCTION()
    virtual bool AbilityStateCheck();
    
};
