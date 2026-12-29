#include "TIGameplayAbilityPounce.h"

UTIGameplayAbilityPounce::UTIGameplayAbilityPounce() {
    this->bIsTroodonVenom = false;
    this->ForwardLaunchMultiplier = 1.0;
    this->UpwardLaunchMultiplier = 1.0;
    this->bIsAmbush = false;
    this->bIsAustroPounce = false;
    this->ForwardLaunch = 1000.0;
    this->UpwardLaunch = 600.0;
    this->MaxDownwardLaunchPitch = 15.0;
    this->PounceLaunchCurve = nullptr;
    this->OriginalDetectorLocation = FVector(110.0, 0.0, 15.0);
    this->ClientLatchRotationInterpSpeed = 5.0f;
    this->ClientLatchLocationInterpSpeed = 10.0f;
    this->bAllowSlotSwap = true;
    this->GrantPouncedTagGE = nullptr;
    this->GrantPouncedLargeTagGE = nullptr;
    this->PounceAttackCostGE = nullptr;
    this->PounceAttackCostLargeGE = nullptr;
    this->PounceAttackCostLargeAlloGE = nullptr;
    this->PounceLatchMeshCorrectorGE = nullptr;
    this->ForcePouncerRotationFixGE = nullptr;
    this->ExecutePickedHornsGE = nullptr;
    this->PounceHitLargeGE = nullptr;
    this->PlayPouncedAnimFrontGE = nullptr;
    this->PlayPouncedAnimLeftGE = nullptr;
    this->PlayPouncedAnimRightGE = nullptr;
    this->PlayPouncedAnimBackGE = nullptr;
    this->OwningDino = nullptr;
    this->PounceTarget = nullptr;
    this->CastTarget = nullptr;
    this->LatchHitReactionGE = nullptr;
    this->MainHitExecutionTask = nullptr;
    this->ClientMeshAdjustTickTask = nullptr;
    this->PounceSweepTask = nullptr;
    this->GrappleLoopAnimTask = nullptr;
    this->LoopLatchedAnimTask = nullptr;
    this->PinnedLoopAnimTask = nullptr;
    this->TargetSocketToUse = TEXT("PouncePoint1");
    this->LaunchVector = FVector(0.0, 0.0, 0.0);
    this->SocketLocation = FVector(0.0, 0.0, 0.0);
    this->SocketRotation = FRotator(0.0, 0.0, 0.0);
    this->TargetOriginalScale = FVector(0.0, 0.0, 0.0);
    this->DismountLaunch = FVector(0.0, 0.0, 0.0);
    this->TargetFallingVelocity = FVector(0.0, 0.0, 0.0);
    this->PouncerLocation = FVector(0.0, 0.0, 0.0);
    this->ImpactLocation = FVector(0.0, 0.0, 0.0);
    this->AlloOriginalRotationRate = FRotator(0.0, 0.0, 0.0);
    this->LatchedAttackCostTimer = 0;
    this->PinAttackCostTimer = 0;
    this->CanLoop = false;
    this->CanLoopPinned = false;
    this->IsPlayingMiss = false;
    this->IsAlreadyRecovering = false;
    this->IsAlreadyRecoveringSmall = false;
    this->IsBigTarget = false;
    this->bGotATarget = false;
    this->bEnded = false;
    this->bCancelComesFromAngle = false;
    this->bLaunched = false;
    this->bSprinting = false;
    this->bDismounted = false;
    this->bStopLatchTick = false;
    this->bHitSomething = false;
    this->bPinnedFront = false;
    this->bCanPinnedFront = false;
    this->bCanPlayLoopBigAnim = false;
    this->bSpecialHitCondition = false;
    this->bAlwaysPinnedFront = false;
    this->bFromPouncedToGrappled = false;
    this->bFromGrappledToPin = false;
    this->bDeflected = false;
    this->bTraceSlopeToLaunch = false;
    this->bTraceHitFloor = false;
    this->bDetachFromGrapple = false;
    this->bSlotSwapLeft = false;
    this->bIsLatchAttacking = false;
    this->bLatchedTargetStartedMoving = false;
    this->AlloMediumTargetLatched = false;
}

void UTIGameplayAbilityPounce::PlayRecoveryAndFinishBigWithoutAnimation() {
}

void UTIGameplayAbilityPounce::PlayRecoveryAndFinishBig() {
}

void UTIGameplayAbilityPounce::PlayRecoveryAndFinish() {
}

void UTIGameplayAbilityPounce::PlayPounceMiss() {
}

void UTIGameplayAbilityPounce::PlayPounceFrontMiss(bool bLaunchChar, bool bFoliageHitSpecialCase, bool bFromSpecialHitCondition) {
}

void UTIGameplayAbilityPounce::OnTargetKnockdown() {
}

void UTIGameplayAbilityPounce::OnSmallDismountRequested(FGameplayEventData Payload) {
}

void UTIGameplayAbilityPounce::OnServerPounceReceived(FGameplayEventData Payload) {
}

void UTIGameplayAbilityPounce::OnPounceSweepTick(float DeltaTime) {
}

void UTIGameplayAbilityPounce::OnPounceMissMontageEvent(FGameplayTag EventTag, FGameplayEventData EventData) {
}

void UTIGameplayAbilityPounce::OnPounceExecuted(FGameplayEventData Payload) {
}

void UTIGameplayAbilityPounce::OnOwnerDestroyed(AActor* DestroyedActor) {
}

void UTIGameplayAbilityPounce::OnMoveRightRequested(FGameplayEventData Payload) {
}

void UTIGameplayAbilityPounce::OnMovementModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode) {
}

void UTIGameplayAbilityPounce::OnMoveLeftRequested(FGameplayEventData Payload) {
}

void UTIGameplayAbilityPounce::OnClientPounceReceived(FGameplayEventData Payload) {
}

void UTIGameplayAbilityPounce::OnClientMeshAdjustTick(float DeltaTime) {
}

void UTIGameplayAbilityPounce::OnBigDismountRequested(FGameplayEventData Payload) {
}

void UTIGameplayAbilityPounce::OnAmbushLaunchTick(float DeltaTime) {
}

void UTIGameplayAbilityPounce::OnAmbushInputReleased(float TimeHeld) {
}

void UTIGameplayAbilityPounce::LoopPounceHoldAttackBig() {
}

void UTIGameplayAbilityPounce::LoopPounceHoldAttack() {
}

void UTIGameplayAbilityPounce::ExternalStartPinned() {
}

void UTIGameplayAbilityPounce::ExternalRestartGrappleLoopLatchAnimation() {
}

void UTIGameplayAbilityPounce::ExternalEventGrappled() {
}

void UTIGameplayAbilityPounce::ExternalCallToLatch(bool bPinnedFromGrappled) {
}

void UTIGameplayAbilityPounce::CustomEndAbility(bool bIsCancel, bool bShouldDelay, float DelayAmount) {
}

