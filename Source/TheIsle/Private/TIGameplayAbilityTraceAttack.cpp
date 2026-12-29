#include "TIGameplayAbilityTraceAttack.h"

UTIGameplayAbilityTraceAttack::UTIGameplayAbilityTraceAttack() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->AbilityState = EAbilityState::AS_None;
    this->bServerSideTrace = false;
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Walking);
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Swimming);
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Falling);
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Custom);
    this->AllowedAbilityStates.Add(EAbilityState::AS_None);
    this->AllowedAbilityStates.Add(EAbilityState::AS_HoldingObject);
    this->AllowedAbilityStates.Add(EAbilityState::AS_Mouth);
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->bCanPerformOnRail = true;
    this->bCanPerformInMud = false;
    this->bCanPerformWhenSparring = true;
    this->bCanPerformWhenSliding = true;
    this->bCanPerformWhenHillSliding = false;
    this->bIsUsedInDefensiveStance = false;
    this->bIsPenetrating = false;
    this->bReleaseToExecute = false;
    this->bEndOnBlendOut = false;
    this->bCanFish = true;
    this->bBlockedByLegsFracture = false;
    this->bPlayMontage = true;
    this->bLoopDamage = false;
    this->bIsRanged = false;
    this->bIsClaw = false;
    this->bShouldImpale = false;
    this->bIgnoreReflectionDamage = false;
    this->bRecoilOnObstacleHit = false;
    this->bRecoiled = false;
    this->bTreeKnockdownRequestedThisAttack = false;
    this->bActivatedSuccessfully = false;
    this->bBeganAttack = false;
    this->bUseAttackCooldown = true;
    this->bUseSecondaryCooldown = false;
    this->bCanHitFruit = false;
    this->bCanAttackWithoutStamina = false;
    this->bBeginOnTap = false;
    this->bBeginOnHold = false;
    this->bBeginOnDoubleTap = false;
    this->bCancelMontageWithMovementAfterAbilityEnds = false;
    this->HoldDuration = 0.2f;
    this->MovementStartDelay = 0.0f;
    this->EndDelay = 0.0f;
    this->TreeFruitKnockdownAmount = 0.0f;
    this->bKnockdownTreesFromAbility = false;
    this->ReleaseTask = nullptr;
    this->DoubleTapTask = nullptr;
    this->MontageTask = nullptr;
    this->HoldDelayTask = nullptr;
    this->MontageEndDelayTask = nullptr;
    this->OnAnimationFinishedTask = nullptr;
}

bool UTIGameplayAbilityTraceAttack::ShouldPerformLoop() {
    return false;
}

bool UTIGameplayAbilityTraceAttack::ShouldBeginOnTap() const {
    return false;
}

bool UTIGameplayAbilityTraceAttack::ShouldBeginOnHold() const {
    return false;
}

bool UTIGameplayAbilityTraceAttack::ShouldBeginOnDoubleTap() const {
    return false;
}

void UTIGameplayAbilityTraceAttack::RevertCharacterCollisions(const TArray<ATICharacterBase*>& Characters) {
}

void UTIGameplayAbilityTraceAttack::Recoil() {
}

void UTIGameplayAbilityTraceAttack::ProcessHits(const FVector& Start, const FVector& End, const TArray<FHitResult>& Hits) {
}

void UTIGameplayAbilityTraceAttack::PerformAttack() {
}

TArray<ATICharacterBase*> UTIGameplayAbilityTraceAttack::OverlapPotentialHits(UWorld* World, const FVector& SweepStart, const FVector& SweepEnd) {
    return {};
}

void UTIGameplayAbilityTraceAttack::OnTap(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityTraceAttack::OnHeld() {
}

void UTIGameplayAbilityTraceAttack::OnDoubleTap(float TimeWaited) {
}

void UTIGameplayAbilityTraceAttack::OnCharacterDetected(ATICharacterBase* HitCharacter) {
}

void UTIGameplayAbilityTraceAttack::OnAbilityCompleted(FGameplayTag EventTag, FGameplayEventData EventData) {
}

void UTIGameplayAbilityTraceAttack::OnAbilityCancelledJuv(FGameplayTag EventTag, FGameplayEventData EventData) {
}

void UTIGameplayAbilityTraceAttack::OnAbilityCancelled(FGameplayTag EventTag, FGameplayEventData EventData) {
}

bool UTIGameplayAbilityTraceAttack::IsPenetrating() const {
    return false;
}

FVector UTIGameplayAbilityTraceAttack::GetSweepStart() {
    return {};
}

FQuat UTIGameplayAbilityTraceAttack::GetSweepQuat() {
    return {};
}

FVector UTIGameplayAbilityTraceAttack::GetSweepEnd() {
    return {};
}

float UTIGameplayAbilityTraceAttack::GetStaminaCost() const {
    return 0;
}

UAnimMontage* UTIGameplayAbilityTraceAttack::GetMontageToPlayTo() {
    return nullptr;
}

UAnimMontage* UTIGameplayAbilityTraceAttack::GetMontageToPlayFrom() {
    return nullptr;
}

float UTIGameplayAbilityTraceAttack::GetMontagePlayRate() {
    return 0;
}

bool UTIGameplayAbilityTraceAttack::CanDamageCharacter(ATICharacterBase* HitCharacter, const FHitResult& Hit) {
    return false;
}

bool UTIGameplayAbilityTraceAttack::CanAttack() const {
    return false;
}

void UTIGameplayAbilityTraceAttack::CallEndAbilityAfterRelease(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityTraceAttack::CallEndAbility() {
}

void UTIGameplayAbilityTraceAttack::BeginAttack(float AmountOfTimeHeld) {
}

