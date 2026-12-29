#include "TIGameplayAbilitySharpenClaws.h"

UTIGameplayAbilitySharpenClaws::UTIGameplayAbilitySharpenClaws() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->bSkipAutoAlign = true;
    this->MontageName = TEXT("SharpenClaws");
    this->EndMontageName = TEXT("SharpenClawsEnd");
    this->SharpenTickInterval = 0.25f;
    this->ReleaseTask = nullptr;
    this->Baryonyx = nullptr;
}

void UTIGameplayAbilitySharpenClaws::SharpenTick() {
}

void UTIGameplayAbilitySharpenClaws::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilitySharpenClaws::OnEndMontageFinished() {
}

