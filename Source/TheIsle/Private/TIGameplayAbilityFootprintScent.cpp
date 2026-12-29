#include "TIGameplayAbilityFootprintScent.h"

UTIGameplayAbilityFootprintScent::UTIGameplayAbilityFootprintScent() {
    this->bReplicateInputDirectly = true;
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->NetExecutionPolicy = EGameplayAbilityNetExecutionPolicy::LocalOnly;
    this->OwnerCharacter = nullptr;
    this->PlayerController = nullptr;
    this->bEnabled = true;
    this->ToggleHoldTime = 0.2f;
    this->Range = 2000.0f;
    this->MovingRangeScale = 0.75f;
    this->UpdateTime = 0.2f;
    this->TrackingMesh = nullptr;
    this->RepeatTask = nullptr;
    this->TrackedCharacter = nullptr;
    this->TrackingPointer = nullptr;
    this->TrackingDecal = nullptr;
}

void UTIGameplayAbilityFootprintScent::UpdateTrackingPointer() {
}

void UTIGameplayAbilityFootprintScent::UpdateTrackingDecal() {
}

void UTIGameplayAbilityFootprintScent::TraceForScentables() {
}

void UTIGameplayAbilityFootprintScent::ToggleDetection() {
}

bool UTIGameplayAbilityFootprintScent::ShouldHighlightFootprint(ATIDecalsBase* Decal) {
    return false;
}

void UTIGameplayAbilityFootprintScent::RemoveActor(AActor* Actor) {
}

void UTIGameplayAbilityFootprintScent::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityFootprintScent::OnInputPressed(float PressDelay) {
}

ATIDecalsBase* UTIGameplayAbilityFootprintScent::GetNextHighlightedPrint(ATIDecalsBase* CurrentPrint) {
    return nullptr;
}

void UTIGameplayAbilityFootprintScent::AbilityTick(int32 ActionNumber) {
}

