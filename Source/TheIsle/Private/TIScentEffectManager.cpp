#include "TIScentEffectManager.h"
#include "Components/InstancedStaticMeshComponent.h"

ATIScentEffectManager::ATIScentEffectManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EffectMeshes = CreateDefaultSubobject<UInstancedStaticMeshComponent>(TEXT("EffectMeshes"));
    SetRootComponent(this->EffectMeshes);
    this->PrimaryActorTick.bCanEverTick = true;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
}

void ATIScentEffectManager::SpawnNewEffect(const FVector& WorldLocation, const FVector& Scale) {
}

void ATIScentEffectManager::SpawnInitialEffect(const FVector& WorldLocation, const FVector& Scale) {
}

void ATIScentEffectManager::RemoveEffect(const FVector& WorldLocation) {
}

void ATIScentEffectManager::RemoveAllEffects() {
}

bool ATIScentEffectManager::HasEffectAt(const FVector& WorldLocation) {
    return false;
}

float ATIScentEffectManager::GetGlobalFade_Implementation() {
    return 0;
}

