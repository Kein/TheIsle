#include "TIGameplayAbilityNest.h"

UTIGameplayAbilityNest::UTIGameplayAbilityNest() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->NetExecutionPolicy = EGameplayAbilityNetExecutionPolicy::ServerOnly;
    this->OwnerCharacter = nullptr;
    this->Radius = 100.0f;
    this->MaximumVerticalTolerance = 40.0f;
    this->bMound = false;
    this->NestImage = nullptr;
    this->GroundHitLocation = FVector(0.0, 0.0, 0.0);
}

void UTIGameplayAbilityNest::TryToSpawnNest() {
}

void UTIGameplayAbilityNest::SpawnNest() {
}

bool UTIGameplayAbilityNest::IsLocationFlat(FVector TraceStart, float TraceLength, float TargetZ) {
    return false;
}

bool UTIGameplayAbilityNest::IsLocationEmpty(FVector TraceStart, float TraceLength) {
    return false;
}

TSoftClassPtr<ATINest> UTIGameplayAbilityNest::GetNestClass() const {
    return {};
}

