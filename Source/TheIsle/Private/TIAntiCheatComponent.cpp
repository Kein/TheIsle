#include "TIAntiCheatComponent.h"

UTIAntiCheatComponent::UTIAntiCheatComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryComponentTick.bCanEverTick = true;
    this->PrimaryComponentTick.bStartWithTickEnabled = false;
    this->PrimaryComponentTick.TickInterval = 0.2f;
    this->LastLocation = FVector(0.0, 0.0, 0.0);
    this->bActivateESPCheck = false;
    this->ESPCheckTimer = 1.0f;
    this->InternalPartHitAppearsHack = 2;
}

void UTIAntiCheatComponent::StartOfSystem() {
}

void UTIAntiCheatComponent::EvaluateSpeedByDistance() {
}

void UTIAntiCheatComponent::DetectAimbotActivity(float DT) {
}

void UTIAntiCheatComponent::CheckSpeeds() {
}

void UTIAntiCheatComponent::CheckESP() {
}

void UTIAntiCheatComponent::AuthorityUpdateInternalPartHit(float DT) {
}

void UTIAntiCheatComponent::AuthorityRegisterInternalPartHit(float InternalPartHitTrackerTime) {
}

