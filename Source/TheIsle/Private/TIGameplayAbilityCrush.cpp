#include "TIGameplayAbilityCrush.h"

UTIGameplayAbilityCrush::UTIGameplayAbilityCrush() {
    this->BalanceAttributeRow = TEXT("Damage.Crush");
    this->bReleaseToExecute = true;
    this->bBeginOnHold = true;
    this->ForwardLaunch = 725.0f;
    this->LaunchStopTime = 0.6f;
    this->bShouldTraceFloor = false;
    this->PinnedAttachmentTime = 0.7f;
    this->StaggerReleaseTime = 5.3f;
    this->PinTargetMontageTask = nullptr;
    this->PinMontageTaskRepeat = nullptr;
    this->PinTickDamage = nullptr;
    this->FractureDamageMultiplier = nullptr;
}

void UTIGameplayAbilityCrush::SetLungedLocationAndAttachWithTimer(bool bUseTimer, float TimeToRelease) {
}

void UTIGameplayAbilityCrush::RemoveDisableMovementTag() {
}

void UTIGameplayAbilityCrush::ReleaseLungedTarget() {
}

void UTIGameplayAbilityCrush::PlayLungeMutilateAndRepeat() {
}

void UTIGameplayAbilityCrush::PlayHitAnimation() {
}

void UTIGameplayAbilityCrush::OnPinTargetAnimationCompleted() {
}

void UTIGameplayAbilityCrush::OnPinApplyDamage() {
}

void UTIGameplayAbilityCrush::OnCrushReleaseEventReceived(FGameplayEventData EventData) {
}

bool UTIGameplayAbilityCrush::GetMeetsGrappleCriteria() {
    return false;
}

void UTIGameplayAbilityCrush::ApplyCrushExtremeDamage() {
}

