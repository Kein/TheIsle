#include "TIGameplayAbilityCourt.h"

UTIGameplayAbilityCourt::UTIGameplayAbilityCourt() {
    this->OwnerCharacter = nullptr;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->bCanPerformWhenWalking = true;
    this->bCanPerformWhenSwimming = false;
    this->DistanceTolerance = 100.0f;
    this->Target = nullptr;
    this->TargetLocation = FVector(0.0, 0.0, 0.0);
    this->LocationCheckRepeatTask = nullptr;
    this->CourtMontageTask = nullptr;
    this->DelayTask = nullptr;
    this->ReleaseTask = nullptr;
}

void UTIGameplayAbilityCourt::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityCourt::OnAnimationCompleted() {
}

FGrowthMontages UTIGameplayAbilityCourt::GetMontages() {
    return {};
}

void UTIGameplayAbilityCourt::CheckTargetLocation(int32 ActionNumber) {
}

