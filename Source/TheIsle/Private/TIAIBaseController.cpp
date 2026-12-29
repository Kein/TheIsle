#include "TIAIBaseController.h"
#include "Perception/AIPerceptionComponent.h"
#include "Perception/AISenseConfig_Damage.h"
#include "Perception/AISenseConfig_Hearing.h"
#include "Perception/AISenseConfig_Sight.h"
#include "Navigation/CrowdFollowingComponent.h"

ATIAIBaseController::ATIAIBaseController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UCrowdFollowingComponent>(TEXT("PathFollowingComponent"))) {
    this->PerceptionComponent = CreateDefaultSubobject<UAIPerceptionComponent>(TEXT("AIPerception Component"));
    this->DamageConfig = CreateDefaultSubobject<UAISenseConfig_Damage>(TEXT("Damage Config"));
    this->HearingConfig = CreateDefaultSubobject<UAISenseConfig_Hearing>(TEXT("Hearing Config"));
    this->SightConfig = CreateDefaultSubobject<UAISenseConfig_Sight>(TEXT("Sight Config"));
    this->CharacterPawn = nullptr;
    this->DinoPawn = nullptr;
    this->AnimalPawn = nullptr;
    this->SpawnerZone = nullptr;
    this->StRoam = nullptr;
    this->StAlert = nullptr;
    this->StAggro = nullptr;
    this->StFlee = nullptr;
    this->StDef = nullptr;
    this->bIsGrazing = false;
    this->StartSprintDist = 1600.0f;
    this->StopSprintDist = 1200.0f;
    this->VocalUseCooldownTime = 30.0f;
    this->LastTimeUsedVoice = 0.0f;
    this->LookYawAmplitude = 90.0f;
    this->LookPitchAmplitude = 10.0f;
    this->LookNoiseSpeed = 0.04f;
    this->LookAroundIntervalMin = 2.5f;
    this->LookAroundIntervalMax = 5.0f;
    this->TargetGlanceIntervalMin = 4.0f;
    this->TargetGlanceIntervalMax = 7.0f;
    this->TargetGlanceDurationMin = 0.6f;
    this->TargetGlanceDurationMax = 1.2f;
    this->LastFocusTime = 0.0f;
    this->bIgnorePerception = false;
    this->LastDamageTime = 0.0f;
    this->bForceFleeing = false;
    this->FamilyHitsToFightBack = 3;
    this->FamilyHitWindow = 20.0f;
    this->FamilyHitDebounce = 1.0f;
    this->FamilyHostileTime = 60.0f;
    this->LastFootstepHeardTime = 0.0f;
    this->bPlayerNearby = false;
    this->PackLeader = nullptr;
    this->bIsAnimal = false;
    this->bIsPack = false;
    this->bIsPackLeader = false;
    this->bUseCustomBehaviourTick = false;
    this->TickRates.Roam = 0.2f;
    this->TickRates.AlertRoam = 0.2f;
    this->ChanceToRespondToBroadcast = 0.4f;
    this->FootstepReponseCooldown = 60.0f;
    this->VoiceAbilityCooldown = 15.0f;
    this->HealthFleeThreshold = 0.4600162f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.4710883): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.2371273f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.16230813): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5263283f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.57875305): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.5241829f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.55368507): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->bCanPackHunt = false;
    this->bPausePathing = false;
    this->ResumePathingTime = 0.0f;
    this->bAvoidWaterWhenPossible = true;
    this->WaterAvoidanceSampleSpacing = 600.0f;
    this->MaxWaterSamplesPerSegment = 10;
    this->InputVector = FVector(0.0, 0.0, 0.0);
    this->NextMovePoint = FVector(0.0, 0.0, 0.0);
    this->LastMovePoint = FVector(0.0, 0.0, 0.0);
    this->NavSystem = nullptr;
    this->SpawnPoint = FVector(0.0, 0.0, 0.0);
    this->bLastPreflightPathClear = true;
    this->LastPreflightCheckDestination = FVector(0.0, 0.0, 0.0);
    this->LastPreflightCheckTime = -3.4e+38f;
    this->TimeSinceLastSeenPlayer = 0.0f;
    this->FleeTickCounter = 0;
    this->FleeTickTiringCounter = 0;
    this->LastFleeDistanceSampleTime = -FLT_MAX;
    this->LastFleeDistance = 0.0f;
    this->FleeStallAccumulatedTime = 0.0f;
    this->CurrentTarget = nullptr;
    this->PreviousTarget = nullptr;
    this->TimeSinceLastTargetChange = 0.0f;
    this->bSwimmingAshore = false;
    this->bCanTargetUnderwater = false;
    this->SightModifierWeightCrouched = 0.6f;
    this->SightModifierWeightMoving = 0.35f;
    this->LoseSightOfTarget = 3000.0f;
    this->bUsingMovementStopAbility = false;
    this->bExternalPausePathing = false;
    this->ExternalPausePathingDuration = 0.0f;
    this->LastPausedPathingTime = 0.0f;
    this->EatMontage = nullptr;
    this->DrinkMontage = nullptr;
    this->bExternalCrouch = false;
    this->ExternalCrouchDuration = 0.0f;
    this->LastAbilityUseTime = 0.0f;
    this->LastCrouchTime = 0.0f;
    this->bIsSated = false;
    this->HeldPickupSince = -1.0f;
    this->TurnToFaceLocation = FVector(0.0, 0.0, 0.0);
    this->TurnToFaceUntil = -1.0f;
    this->bEnableLearningInterface = false;
    this->bEnableAdaptiveDecisionLearning = false;
    this->MaxLearningSamples = 512;
    this->LearningDistanceNormalizer = 10000.0f;
    this->DecisionLearningRate = 0.18f;
    this->DecisionExplorationWeight = 0.2f;
    this->DefaultDecisionFeedbackDelay = 4.0f;
    this->bPersistDecisionLearning = false;
    this->bHasLastLearningObservation = false;
    this->bHasLastLearningStepReward = false;
    this->LastLearningStepReward = 0.0f;
    this->LastLearningStepRewardTime = -FLT_MAX;
    this->bHasLastResolvedLearningReward = false;
    this->LastResolvedLearningReward = 0.0f;
    this->LastResolvedLearningRewardTime = -FLT_MAX;
    this->bIsUsingPounceStruggle = false;
    this->LastPounceStruggleTime = 0.0;
    this->WaterbodyTarget = nullptr;
    this->WaterDrinkPointIndex = -1;
    this->WaterDrinkLookAtLocation = FVector(0.0, 0.0, 0.0);
    this->WaterDrinkLocation = FVector(0.0, 0.0, 0.0);
    this->bIsAtWater = false;
    this->bWantsToDrinkWater = false;
    this->bIsDrinking = false;
    this->DrinkStartTime = 0.0f;
    this->DrinkEndTime = 0.0f;
    this->Smell = nullptr;
    this->bIsInStasis = false;
    this->PerformanceModeRange = 10000.0f;
}

void ATIAIBaseController::WakeAI() {
}

bool ATIAIBaseController::UseVocalWithDelay(FGameplayTag VocalAbilityTag, float Delay) {
    return false;
}

bool ATIAIBaseController::UseVocal(FGameplayTag VocalAbilityTag) {
    return false;
}

void ATIAIBaseController::UseAbilityByClass(TSubclassOf<UGameplayAbility> AbilityClass) {
}

void ATIAIBaseController::UseAbilityByAttackData(int32 Index) {
}

void ATIAIBaseController::UseAbility(FGameplayTagContainer Container) {
}

void ATIAIBaseController::UpdateMovementState(float Distance) {
}

bool ATIAIBaseController::TryNavigateFlee(const FVector& FleeDir, float OutDistanceToPredator) {
    return false;
}

bool ATIAIBaseController::TryBabyPackFleeMove() {
    return false;
}

bool ATIAIBaseController::TryAttack(float Distance, const TArray<EAttackDirection>& AttackDirections) {
    return false;
}

void ATIAIBaseController::TickDrinkEvent() {
}

void ATIAIBaseController::TickDebugData() {
}

void ATIAIBaseController::TickAIStates(float DeltaSeconds) {
}

void ATIAIBaseController::StopMontage(UAnimMontage* MontageToStop) {
}

void ATIAIBaseController::StopAllMovement() {
}

void ATIAIBaseController::StartDrinkEvent(ATIWater* Waterbody) {
}

FVector ATIAIBaseController::SmoothFleeDirection(const FVector& DesiredDir, float Dist) {
    return {};
}

void ATIAIBaseController::SleepAI() {
}

void ATIAIBaseController::SetTarget(AActor* NewTarget) {
}

void ATIAIBaseController::SetSelectedAbility(FAttackData NewAbility) {
}

void ATIAIBaseController::SetIsPlayerNearby(bool bVal) {
}

void ATIAIBaseController::SetExternalPathingPause(bool bPause, float Duration) {
}

void ATIAIBaseController::SetExternalCrouch(bool bCrouch, float Duration) {
}

void ATIAIBaseController::SetBehaviourState(ETIAIBehaviourState NewState) {
}

UTIAIStateBase* ATIAIBaseController::SelectBestState(const FTIAIContext& Ctx) const {
    return nullptr;
}

void ATIAIBaseController::RunToRandomOffsetAround(const FVector& Origin, float Offset) {
}

void ATIAIBaseController::RotateToFaceActor(AActor* OtherActor, float RotationSpeed) {
}

void ATIAIBaseController::ResetSightPerceptionRanges() {
}

void ATIAIBaseController::ResetHearingPerceptionRanges() {
}

void ATIAIBaseController::ResetFleeProgressMetrics() {
}

void ATIAIBaseController::RemovePerceptedChar(AActor* Actor) {
}

void ATIAIBaseController::RemovePackCharacter(AActor* Actor) {
}

void ATIAIBaseController::ReceivedPackNotifyDamageEvent(ATICharacterBase* Damager, ATIAIBaseController* Notifier) {
}

FVector ATIAIBaseController::RandomUnitVector2D() const {
    return {};
}

void ATIAIBaseController::RandomMoveAction() {
}

void ATIAIBaseController::OnPerceptionTargetUpdated(AActor* Actor, FAIStimulus Stimulus) {
}

void ATIAIBaseController::OnCharacterTakeDamage_Internal(AActor* DamagedActor, float Damage, const UDamageType* DamageType, AController* InstigatedBy, AActor* DamageCauser) {
}

void ATIAIBaseController::OnCharacterGameplayTagEvent(FGameplayTag Tag, int32 Count) {
}

void ATIAIBaseController::OnCharacterDied() {
}

void ATIAIBaseController::OnCharacterAbilityStateChange() {
}

void ATIAIBaseController::NotifyPackOfDamageEvent(ATICharacterBase* Damager) {
}

void ATIAIBaseController::MoveModeChange() {
}

void ATIAIBaseController::MoveAwayFromAreaAction() {
}

bool ATIAIBaseController::IsTargetVectorUnderwater(FVector Vector) const {
    return false;
}

bool ATIAIBaseController::IsOffCooldown(float LastCoolDownTimeCheck, float Cooldown) const {
    return false;
}

bool ATIAIBaseController::IsFacingTarget() {
    return false;
}

bool ATIAIBaseController::IsClearPath(FVector AILocation, FVector TargetLocation, const TArray<FVector>& OtherCharactersLocations, float Angle) {
    return false;
}

bool ATIAIBaseController::HasScentableFootprint() {
    return false;
}

bool ATIAIBaseController::HasAnyPredators() const {
    return false;
}

FVector ATIAIBaseController::HandleOpposingPredators(const ATICharacterBase* A, const ATICharacterBase* B, const FVector& BaseSum) const {
    return {};
}

void ATIAIBaseController::HandleNightTime() {
}

void ATIAIBaseController::HandleDayTime() {
}

AActor* ATIAIBaseController::GetTarget() const {
    return nullptr;
}

FAttackData ATIAIBaseController::GetSelectedAbility() {
    return {};
}

AActor* ATIAIBaseController::GetPreviousTarget() {
    return nullptr;
}

ETIAIBehaviourState ATIAIBaseController::GetBehaviourState() {
    return {};
}

void ATIAIBaseController::GenericStateUpdater() {
}

FVector ATIAIBaseController::FindRandomPointWithinDepthRangeFromPredator(const FVector& PredatorLocation) {
    return {};
}

FVector ATIAIBaseController::FindRandomPointWithinDepthRange() {
    return {};
}

FVector ATIAIBaseController::FindRandomPointInFrontOfCharacter(float MinDistance, float MaxDistance, float SideOffset) {
    return {};
}

FVector ATIAIBaseController::FindRandomPointInBox(FVector Location, int32 Points, float Radius) {
    return {};
}

FVector ATIAIBaseController::FindRandomNavigablePointInRadius(FVector Origin, float Radius) {
    return {};
}

void ATIAIBaseController::DestroyIfStillUnseen() {
}

void ATIAIBaseController::DestroyAmbientIfStillUnseen() {
}

FVector ATIAIBaseController::ComputeCombinedFleeDirection() const {
    return {};
}

void ATIAIBaseController::ClearPreviousTarget(AActor* NewTarget) {
}

void ATIAIBaseController::CheckPlayerPossession() {
}

bool ATIAIBaseController::CanPathToActor(AActor* Actor) {
    return false;
}

bool ATIAIBaseController::CanNavToTarget(FVector Location) {
    return false;
}

bool ATIAIBaseController::CancelAllAbilities() {
    return false;
}

void ATIAIBaseController::CancelAbilitiesWithTags(const FGameplayTagContainer& WithTags, const FGameplayTagContainer& WithoutTags, UGameplayAbility* Ignore) {
}

float ATIAIBaseController::CalculateClosestPredatorDistance() {
    return 0;
}

void ATIAIBaseController::BuildAvailableStates() {
}

void ATIAIBaseController::AttemptMoveDuringPounce() {
}

bool ATIAIBaseController::AttemptFleeMove(float& OutDistanceToPredator) {
    return false;
}

bool ATIAIBaseController::AbilityStateCheck() {
    return false;
}

