#include "TIGameplayAbilitySkim.h"

UTIGameplayAbilitySkim::UTIGameplayAbilitySkim() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->FishingActivationDelay = 1.0f;
    this->FishDetectionClearDelay = 1.5f;
    this->Flyer = nullptr;
    this->FlyerMovement = nullptr;
    this->PlayerController = nullptr;
    this->DetectedFish = nullptr;
    this->FishingDelayTask = nullptr;
    this->FishDetectionClearTask = nullptr;
}

void UTIGameplayAbilitySkim::UpdateAbilityState(float DeltaSeconds) {
}

void UTIGameplayAbilitySkim::OnMovementModeChange(TEnumAsByte<EMovementMode> NewMovementMode) {
}

void UTIGameplayAbilitySkim::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilitySkim::OnAnimationBlendOut() {
}

void UTIGameplayAbilitySkim::EnableFishing() {
}

void UTIGameplayAbilitySkim::DetectFish(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void UTIGameplayAbilitySkim::ClearDetectedFish() {
}

