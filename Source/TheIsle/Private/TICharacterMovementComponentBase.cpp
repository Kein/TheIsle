#include "TICharacterMovementComponentBase.h"
#include "Net/UnrealNetwork.h"

UTICharacterMovementComponentBase::UTICharacterMovementComponentBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetIsReplicatedByDefault(true);
    this->NavMovementProperties.bUseAccelerationForPaths = true;
    this->GravityScale = 1.5f;
    SetWalkableFloorAngle(50.0f);
    this->NetworkSmoothingMode = ENetworkSmoothingMode::Linear;
    this->BrakingDecelerationWalking = 512.0f;
    this->bRunPhysicsWithNoController = true;
    this->OutofWaterZ = 0.0f;
    this->Character = nullptr;
    this->AccelerationRate = 2500.0f;
    this->AccelerationRateCrouching = 2500.0f;
    this->DecelerationRate = 2500.0f;
    this->DecelerationRateCrouching = 2500.0f;
    this->SwimmingAccelerationRate = 1250.0f;
    this->SwimmingDecelerationRate = 625.0f;
    this->TurnInPlaceAngle = 90.0f;
    this->SidewaysLatchCancelDuration = 0.5f;
    this->bDisableTurningSlowdownWhenCrouched = false;
    this->bDisableTurningSlowdownWhenWalking = false;
    this->bDisableTurningSlowdownWhenTrotting = false;
    this->bDisableTurningSlowdownWhenSprinting = false;
    this->bUseOrientRotationToMovement = true;
    this->bStaggerImmune = false;
    this->bKnockdownImmune = false;
    this->bCanFracturedSprint = true;
    this->bCanFracturedTrot = true;
    this->bCanLatch = false;
    this->bCanClimb = false;
    this->bUseSidewaysLatch = false;
    this->bCanUseRailWalking = false;
    this->UnscaledHorizontalClimbWalkSpeed = 75.0f;
    this->UnscaledHorizontalClimbTrotSpeed = 150.0f;
    this->UnscaledVerticalClimbWalkSpeed = 75.0f;
    this->UnscaledVerticalClimbTrotSpeed = 150.0f;
    this->UnscaledVerticalClimbSprintSpeed = 450.0f;
    this->UnscaledClimbDropSpeed = 450.0f;
    this->LatchClimbDuration = 1.0f;
    this->LatchClimbMoveUpDuration = 0.0f;
    this->StaggerDurationF = 2.0f;
    this->StaggerDurationLR = 2.0f;
    this->StaggerDurationB = 2.0f;
    this->StaggerMovementDurationF = 0.0f;
    this->StaggerMovementDurationLR = 0.0f;
    this->StaggerMovementDurationB = 0.0f;
    this->StaggerMovementSpeedF = 0.0f;
    this->StaggerMovementSpeedLR = 0.0f;
    this->StaggerMovementSpeedB = 0.0f;
    this->KnockdownDuration = 1.1f;
    this->KnockdownRecoveryTime = 0.5f;
    this->PinnedRecoveryTime = 1.0f;
    this->MudRestingLift = 0.0f;
    this->ObstacleDetectionDistance = 150.0f;
    this->OutOfStaminaSinkSpeed = -0.0025f;
    this->BuoyancyPossessed = 1.1f;
    this->BuoyancyPossessedNoStamina = 1.0f;
    this->BuoyancyUnPossessed = 1.1f;
    this->BuoyancyUnPossessedNoStamina = 0.95f;
    this->WaterSlowdownDepth = 0.23f;
    this->WaterSlowdownMultiplier = 0.5f;
    this->PreviousTickVelocity = FVector(0.0, 0.0, 0.0);
    this->VelocityDelta = 0.0f;
    this->HillSlowdownMinMult = 0.75f;
    this->HillSlowdownMaxMult = 0.25f;
    this->HillSlowdownMinAngle = 20.0f;
    this->HillSlowdownMaxAngle = 50.0f;
    this->HillSlideKnockdownMinimumDistanceMultiplier = 0.5f;
    this->SlowSwimSpeed = 300.0f;
    this->FastSwimSpeed = 600.0f;
    this->FastSwimSpeedScale = 1.0f;
    this->bSwimSpeedsFromGrowthCurve = false;
    this->CrouchWalkSpeed = 0.0f;
    this->FracturedCrouchWalkSpeed = 0.0f;
    this->CrouchTrotSpeed = 0.0f;
    this->FracturedCrouchTrotSpeed = 0.0f;
    this->CrouchSprintSpeed = 0.0f;
    this->FracturedCrouchSprintSpeed = 0.0f;
    this->WalkSpeed = 0.0f;
    this->LegsFracturedWalkSpeed = 0.0f;
    this->BodyFracturedWalkSpeed = 0.0f;
    this->TrotSpeed = 0.0f;
    this->LegsFracturedTrotSpeed = 0.0f;
    this->BodyFracturedTrotSpeed = 0.0f;
    this->SprintSpeed = 0.0f;
    this->LegsFracturedSprintSpeed = 0.0f;
    this->BodyFracturedSprintSpeed = 0.0f;
    this->LastInputSize = 0.0f;
    this->HillSlideSlopeAlpha = 0.0f;
    this->HillSlideSlopeAlphaFromStartAngle = 0.0f;
    this->HillSlowdownAlpha = 0.0f;
    this->HillSlideAngleAlpha = 0.0f;
    this->HillSlideStartLocation = FVector(0.0, 0.0, 0.0);
    this->LatchDropDuration = 0.3f;
    this->LatchReleaseTime = 1.0f;
    this->LatchJumpTime = 0.0f;
    this->LatchJumpYaw = 0.0f;
    this->LatchStartTime = 0.0f;
    this->LatchCooldown = 0.25f;
    this->PreviousBaseComponent = nullptr;
    this->FoliageBaseComponent = nullptr;
    this->MeshBaseComponent = nullptr;
    this->FoliageItem = 2147483647;
    this->ClosestRail = -1;
    this->SecondaryRail = -1;
    this->bWantsToTrot = true;
    this->bWantsToSprint = false;
    this->bAdjustingOverlap = false;
    this->bIsStrafing = false;
    this->bIsHillSliding = false;
    this->bIsClientHillSliding = false;
    this->bIsServerHillSliding = false;
    this->bStationaryInWater = false;
    this->bKnockedDown = false;
    this->bLandedDuringKnockdown = false;
    this->bHorizontalStopping = false;
    this->bIsTryingToLatch = false;
    this->bIsLatchingRight = false;
    this->bIsLatchingLeft = false;
    this->bIsCancelingSidewaysLatch = false;
    this->bIsLatchClimbing = false;
    this->bIsLatchSliding = false;
    this->bIsLatchClimbingMoveUp = false;
    this->bIsLatchClimbingDown = false;
    this->bAdjustingToRail = false;
    this->bWalkingOffRail = false;
    this->bIsClimbDroppingDown = false;
    this->bIsAccelerating = false;
    this->bIsDecelerating = false;
    this->bDidRecentlyEnterWalkingMode = false;
    this->bJumpedFromWalking = false;
    this->MudLevel = 0.0f;
    this->LatchClimbDownDuration = 2.0f;
    this->LatchClimbDownYaw = 0.0f;
    this->bIsStunProtected = false;
    this->StunProtectionDuration = 4.0f;
    this->LastGroundSlope = FVector(0.0, 0.0, 0.0);
    this->RequestedSpeed = FVector(0.0, 0.0, 0.0);
    this->RequestedYaw = 0.0f;
    this->bUseRequestedSpeed = false;
    this->bBlockMovement = false;
}

bool UTICharacterMovementComponentBase::WantsToTrot() const {
    return false;
}

bool UTICharacterMovementComponentBase::WantsToSprint() const {
    return false;
}

bool UTICharacterMovementComponentBase::WantsToHorizontalStop() const {
    return false;
}

bool UTICharacterMovementComponentBase::UseVelocityLimit() {
    return false;
}

bool UTICharacterMovementComponentBase::UseSwimmingSpeedInterpolation() {
    return false;
}

bool UTICharacterMovementComponentBase::UseCharacterCollision() {
    return false;
}

bool UTICharacterMovementComponentBase::UseAccelerationDeceleration() {
    return false;
}

void UTICharacterMovementComponentBase::UpdateSpeeds(float Growth) {
}

void UTICharacterMovementComponentBase::UpdateMudLevel() {
}

void UTICharacterMovementComponentBase::UpdateBuoyancy() {
}

bool UTICharacterMovementComponentBase::TryToMitigateHardFall(float FallHeightRatio) {
    return false;
}

void UTICharacterMovementComponentBase::StaggerServer(FVector Direction) {
}

void UTICharacterMovementComponentBase::StaggerClient_Implementation(EAbilityState NewAbilityState) {
}
bool UTICharacterMovementComponentBase::StaggerClient_Validate(EAbilityState NewAbilityState) {
    return true;
}

bool UTICharacterMovementComponentBase::ShouldStrafe() const {
    return false;
}

bool UTICharacterMovementComponentBase::ShouldLiftInMud() {
    return false;
}

bool UTICharacterMovementComponentBase::ShouldDecreaseTurningInput() {
    return false;
}

void UTICharacterMovementComponentBase::SetWalkingRecency() {
}

void UTICharacterMovementComponentBase::SetUseInstantAcceleration(bool bInstant) {
}

void UTICharacterMovementComponentBase::SetTryingToLatch(bool bLatching) {
}

void UTICharacterMovementComponentBase::SetTrotting(bool bTrotting) {
}

void UTICharacterMovementComponentBase::SetStrafing(bool bShouldStrafe) {
}

void UTICharacterMovementComponentBase::SetSprinting(bool bSprinting, bool bUpdateStartTime) {
}

void UTICharacterMovementComponentBase::SetRequestedYaw(float NewYaw) {
}

void UTICharacterMovementComponentBase::SetRequestedSpeed(FVector NewSpeed) {
}

void UTICharacterMovementComponentBase::SetLatchSliding(bool bLatchSliding) {
}

void UTICharacterMovementComponentBase::SetLatchClimbingMoveUp(bool bLatchClimbingMoveUp) {
}

void UTICharacterMovementComponentBase::SetLatchClimbing(bool bLatchClimbing) {
}

void UTICharacterMovementComponentBase::SetKnockedDown(bool bNewKnockedDown) {
}

void UTICharacterMovementComponentBase::SetKnockdownAbilityState(FVector KnockdownVelocity) {
}

void UTICharacterMovementComponentBase::SetHorizontalStop(bool bStopping) {
}

void UTICharacterMovementComponentBase::SetClientHillSliding(bool bnewIsClientHillSliding) {
}

void UTICharacterMovementComponentBase::SetBlockMovement(bool bNewBlockMovement) {
}

void UTICharacterMovementComponentBase::SetAdjustingOverlap(bool bAdjusting) {
}

void UTICharacterMovementComponentBase::ServerSetLatchingRight_Implementation(bool bNewIsLatchingRight) {
}

void UTICharacterMovementComponentBase::ServerSetLatchingLeft_Implementation(bool bNewIsLatchingLeft) {
}

void UTICharacterMovementComponentBase::ServerSetLatchClimbing_Implementation(bool bNewIsClimbing) {
}

void UTICharacterMovementComponentBase::ServerSetCancelingSidewaysLatch_Implementation(bool bNewIsCancelingSidewaysLatch) {
}

void UTICharacterMovementComponentBase::ServerLaunchClimber_Implementation(FVector LaunchVelocity, bool bCallClientLaunch) {
}
bool UTICharacterMovementComponentBase::ServerLaunchClimber_Validate(FVector LaunchVelocity, bool bCallClientLaunch) {
    return true;
}

void UTICharacterMovementComponentBase::RemoveCharacterCollisionToIgnore(ATICharacterBase* CharacterToIgnore) {
}

void UTICharacterMovementComponentBase::ReleaseLatch() {
}

void UTICharacterMovementComponentBase::PerformLatchTraces() {
}

void UTICharacterMovementComponentBase::OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}

void UTICharacterMovementComponentBase::OnHillSlideStart() {
}

void UTICharacterMovementComponentBase::OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void UTICharacterMovementComponentBase::OnAerialCollision() {
}

void UTICharacterMovementComponentBase::LaunchClient_Implementation(FVector LaunchVelocity) {
}
bool UTICharacterMovementComponentBase::LaunchClient_Validate(FVector LaunchVelocity) {
    return true;
}

void UTICharacterMovementComponentBase::KnockdownServer(FVector LaunchVelocity, bool bLaunch) {
}

void UTICharacterMovementComponentBase::KnockdownClient_Implementation(FVector LaunchVelocity, bool bLaunch) {
}
bool UTICharacterMovementComponentBase::KnockdownClient_Validate(FVector LaunchVelocity, bool bLaunch) {
    return true;
}

void UTICharacterMovementComponentBase::JumpOffLatch(const FVector& LaunchDirection) {
}

bool UTICharacterMovementComponentBase::IsTryingToLatch() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsTrotting() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsStrafing() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsSprinting() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsProne() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsOnRail() {
    return false;
}

bool UTICharacterMovementComponentBase::IsNotMoving() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsMudWalking() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsMoving() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsMovementBlocked() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsLatchSliding() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsLatchingRight() {
    return false;
}

bool UTICharacterMovementComponentBase::IsLatchingLeft() {
    return false;
}

bool UTICharacterMovementComponentBase::IsLatching() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsLatchClimbing() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsHillSliding() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsHatching() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsDecelerating() const {
    return false;
}

bool UTICharacterMovementComponentBase::IsCancelingSidewaysLatch() {
    return false;
}

bool UTICharacterMovementComponentBase::IsAccelerating() const {
    return false;
}

float UTICharacterMovementComponentBase::GetWalkSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetVerticalClimbWalkSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetVerticalClimbTrotSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetVerticalClimbSprintSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetVelocityLimit() {
    return 0;
}

void UTICharacterMovementComponentBase::GetUpFromKnockdown() {
}

float UTICharacterMovementComponentBase::GetTrotSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetSprintSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetSlowSwimSpeed() const {
    return 0;
}

FVector UTICharacterMovementComponentBase::GetRequestedSpeed() const {
    return {};
}

float UTICharacterMovementComponentBase::GetMudVelocityMultiplier() {
    return 0;
}

float UTICharacterMovementComponentBase::GetMudLevel() {
    return 0;
}

float UTICharacterMovementComponentBase::GetMaxLatchOnSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetLegsFracturedWalkSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetLegsFracturedTrotSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetLegsFracturedSprintSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetLatchStartTime() const {
    return 0;
}

FLatchHitResults UTICharacterMovementComponentBase::GetLatchHitResults() const {
    return {};
}

float UTICharacterMovementComponentBase::GetInputVectorMultipler() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHorizontalClimbWalkSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHorizontalClimbTrotSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideStopAngle() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideStartAngleSprintModifier() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideStartAngle() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideSpeedMultiplierMin() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideSpeedMultiplierMax() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideSpeed() {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideSidewaysDecelerationRate() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideKnockdownSpeedMultiplier() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideKnockdownMinimumDistanceMultiplier() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideDecelerationRate() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetHillSlideAccelerationRate() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetFracturedCrouchWalkSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetFracturedCrouchTrotSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetFracturedCrouchSprintSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetFloorSlopeBasedVelocityMultiplier() {
    return 0;
}

float UTICharacterMovementComponentBase::GetFastSwimSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetDecelerationRate() const {
    return 0;
}

FVector UTICharacterMovementComponentBase::GetDecelerationDirection() const {
    return {};
}

float UTICharacterMovementComponentBase::GetCurrentStateWalkSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetCurrentStateTrotSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetCurrentStateSprintSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetCrouchWalkSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetCrouchTrotSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetCrouchSprintSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetClimbDropSpeed() const {
    return 0;
}

TArray<ATICharacterBase*> UTICharacterMovementComponentBase::GetCharacterCollisionsToIgnore() {
    return {};
}

ATICharacterBase* UTICharacterMovementComponentBase::GetCharacter() {
    return nullptr;
}

float UTICharacterMovementComponentBase::GetBreachSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetBodyFracturedWalkSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetBodyFracturedTrotSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetBodyFracturedSprintSpeed() const {
    return 0;
}

float UTICharacterMovementComponentBase::GetAccelerationRate() const {
    return 0;
}

void UTICharacterMovementComponentBase::FinishStaggerMovement() {
}

void UTICharacterMovementComponentBase::FinishStagger() {
}

void UTICharacterMovementComponentBase::FinishSidewaysLatchCancel() {
}

void UTICharacterMovementComponentBase::FinishLatchDrop() {
}

void UTICharacterMovementComponentBase::FinishLatchClimbMoveUp() {
}

void UTICharacterMovementComponentBase::FinishLatchClimbDown() {
}

void UTICharacterMovementComponentBase::FinishLatchClimb() {
}

void UTICharacterMovementComponentBase::FinishKnockdown() {
}

void UTICharacterMovementComponentBase::EnableStunProtection() {
}

void UTICharacterMovementComponentBase::DisableStunProtection() {
}

bool UTICharacterMovementComponentBase::DidRecentlyEnterWalkingMode() const {
    return false;
}

void UTICharacterMovementComponentBase::CheckSidewaysLatch() {
}

bool UTICharacterMovementComponentBase::CanMoveVertically(const float Value) {
    return false;
}

bool UTICharacterMovementComponentBase::CanLatchOn() const {
    return false;
}

bool UTICharacterMovementComponentBase::CanHillSlide() {
    return false;
}

bool UTICharacterMovementComponentBase::CanDecelerate(const FVector& InputVector) {
    return false;
}

void UTICharacterMovementComponentBase::CancelSidewaysLatch() {
}

void UTICharacterMovementComponentBase::ApplyRailMovementInputModifiers(FVector& InputVector) {
}

void UTICharacterMovementComponentBase::ApplyPushingInputModifiers(FVector& InputVector) {
}

void UTICharacterMovementComponentBase::ApplyMudInputModifiers(FVector& InputVector) {
}

void UTICharacterMovementComponentBase::ApplyLatchInputModifiers(FVector& InputVector) {
}

void UTICharacterMovementComponentBase::ApplyInputModifiers(FVector& InputVector) {
}

void UTICharacterMovementComponentBase::ApplyCharacterCollisionInputModifiers(FVector& InputVector) {
}

void UTICharacterMovementComponentBase::ApplyAccelerationDecelerationInputModifiers(FVector& InputVector) {
}

void UTICharacterMovementComponentBase::AddCharacterCollisionToIgnore(ATICharacterBase* CharacterToIgnore) {
}

void UTICharacterMovementComponentBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTICharacterMovementComponentBase, bWantsToSprint);
    DOREPLIFETIME(UTICharacterMovementComponentBase, bIsStrafing);
    DOREPLIFETIME(UTICharacterMovementComponentBase, bIsHillSliding);
    DOREPLIFETIME(UTICharacterMovementComponentBase, bIsServerHillSliding);
    DOREPLIFETIME(UTICharacterMovementComponentBase, bIsLatchingRight);
    DOREPLIFETIME(UTICharacterMovementComponentBase, bIsLatchingLeft);
    DOREPLIFETIME(UTICharacterMovementComponentBase, bIsCancelingSidewaysLatch);
    DOREPLIFETIME(UTICharacterMovementComponentBase, bIsLatchClimbing);
    DOREPLIFETIME(UTICharacterMovementComponentBase, bIsLatchSliding);
    DOREPLIFETIME(UTICharacterMovementComponentBase, bIsStunProtected);
}

