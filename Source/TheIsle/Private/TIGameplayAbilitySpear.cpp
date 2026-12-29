#include "TIGameplayAbilitySpear.h"

UTIGameplayAbilitySpear::UTIGameplayAbilitySpear() {
    this->ReplicationPolicy = EGameplayAbilityReplicationPolicy::ReplicateYes;
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->OwnerCharacter = nullptr;
    this->StartDuration = 2.2f;
    this->EndDuration = 1.8f;
    this->SpawnDelayMin = 30.0f;
    this->SpawnDelayMax = 90.0f;
    this->SpawnDelayMultiplier = 1.0f;
    this->SpawnDelayResetDuration = 300.0f;
    this->bCanSpawn = false;
    this->LastSpawnTime = 0.0f;
    this->RabbitBurrow = nullptr;
    this->WaterLocation = FVector(0.0, 0.0, 0.0);
    this->MudLocation = FVector(0.0, 0.0, 0.0);
    this->SpawnTask = nullptr;
    this->CheckInputTask = nullptr;
    this->SpawnDelayTask = nullptr;
    this->AnimationDelayTask = nullptr;
    this->SpawnedClam = nullptr;
    this->SpawnedFish = nullptr;
    this->SpawnDelayResetTime = 0.0f;
}

void UTIGameplayAbilitySpear::Tick(float DeltaSeconds) {
}

void UTIGameplayAbilitySpear::SpawnTarget() {
}

void UTIGameplayAbilitySpear::SpawnRabbit() {
}

void UTIGameplayAbilitySpear::SpawnFish() {
}

void UTIGameplayAbilitySpear::SpawnClam() {
}

void UTIGameplayAbilitySpear::ServerExitStance_Implementation() {
}

void UTIGameplayAbilitySpear::ResetSpawnDelay() {
}

void UTIGameplayAbilitySpear::OnSpearingSuccessful() {
}

void UTIGameplayAbilitySpear::OnSpearingStanceEntered() {
}

void UTIGameplayAbilitySpear::OnInteractableDetectorEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void UTIGameplayAbilitySpear::OnInteractableDetectorBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

ATIRabbitBurrow* UTIGameplayAbilitySpear::GetRabbitBurrow() const {
    return nullptr;
}

void UTIGameplayAbilitySpear::FindWaterLocation() const {
}

void UTIGameplayAbilitySpear::ExitStance(float PressDelay) {
}

void UTIGameplayAbilitySpear::EnableSpawn() {
}

void UTIGameplayAbilitySpear::CheckInput(float DeltaSeconds) {
}

void UTIGameplayAbilitySpear::CallEndAbility() {
}

