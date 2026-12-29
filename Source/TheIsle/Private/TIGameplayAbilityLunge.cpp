#include "TIGameplayAbilityLunge.h"

UTIGameplayAbilityLunge::UTIGameplayAbilityLunge() {
    this->BalanceAttributeRow = TEXT("Damage.Lunge");
    this->LaunchMultiplier = 1.0f;
    this->ForwardLaunch = 1350.0f;
    this->UpwardLaunch = 0.0f;
    this->bShouldPlayHitAnim = false;
    this->LaunchStopTime = 0.9f;
    this->bHoldTarget = true;
    this->bOnlyInWater = false;
    this->WaterExitCarryDistance = 600.0f;
    this->WaterExitMaxCarryTime = 1.0f;
    this->bStopOnObstacle = true;
    this->ObstacleSpeedRatio = 0.5f;
    this->ObstacleChecksToStop = 2;
    this->ObstacleCheckInterval = 0.05f;
    this->ObstacleCheckStartDelay = 0.15f;
    this->LungeEffectsGE = nullptr;
    this->GrantLungeTagGE = nullptr;
    this->PounceMeshCorrectorGE = nullptr;
    this->LungePickUpGE = nullptr;
    this->ForceRotationFixGE = nullptr;
    this->LungeTarget = nullptr;
    this->AnimToPlay = nullptr;
    this->AnimToPlayJuv = nullptr;
}

void UTIGameplayAbilityLunge::TraceForStaticObjects() {
}

void UTIGameplayAbilityLunge::StartStaticMeshTrace() {
}

void UTIGameplayAbilityLunge::StaggerTarget() {
}

void UTIGameplayAbilityLunge::SetLungedLocationAndAttach() {
}

void UTIGameplayAbilityLunge::RequestSpeedReset() {
}

void UTIGameplayAbilityLunge::PlayAnimationAndContinue() {
}

void UTIGameplayAbilityLunge::PinTarget() {
}

void UTIGameplayAbilityLunge::OnWaitToInputReleaseFromNearby() {
}

void UTIGameplayAbilityLunge::OnWaitToInputRelease() {
}

void UTIGameplayAbilityLunge::OnWaitAnimationNaturalEnd() {
}

void UTIGameplayAbilityLunge::OnMovementModeChange(TEnumAsByte<EMovementMode> NewMovementMode) {
}

void UTIGameplayAbilityLunge::OnMainLungeExecutedEvent(FGameplayEventData EventData) {
}

void UTIGameplayAbilityLunge::OnInputReleasedNearbyActor(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityLunge::OnInputReleasedForLaunch(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityLunge::OnInputReleasedBeforeHit(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityLunge::OnAnimationCompleted() {
}

void UTIGameplayAbilityLunge::OnAbilityWaitOnMovementChanged() {
}

void UTIGameplayAbilityLunge::OnAbilityEndWaiterNoCheck() {
}

void UTIGameplayAbilityLunge::OnAbilityEndWaiter() {
}

void UTIGameplayAbilityLunge::OnAbilityActiveTimeLimit() {
}

void UTIGameplayAbilityLunge::MainLungeExecute() {
}

void UTIGameplayAbilityLunge::KnockdownGrabTarget() {
}

void UTIGameplayAbilityLunge::ClientRequestLaunch() {
}

void UTIGameplayAbilityLunge::CheckStaminaAndCallLaunchLand() {
}

void UTIGameplayAbilityLunge::CheckStaminaAndCallLaunch() {
}

FString UTIGameplayAbilityLunge::CheckHitDirection(ATICharacterBase* TargetHit) {
    return {};
}

void UTIGameplayAbilityLunge::CheckFloorAndCorrectFall(FVector StartLocation) {
}

void UTIGameplayAbilityLunge::CallPounceWhenClose() {
}

FVector UTIGameplayAbilityLunge::CalculateLaunchVector() {
    return {};
}

void UTIGameplayAbilityLunge::AssignRPCWaitEvents() {
}

void UTIGameplayAbilityLunge::ApplyStaminaOxygenDamage() {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilityLunge::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

