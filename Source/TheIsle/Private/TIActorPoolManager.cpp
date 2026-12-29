#include "TIActorPoolManager.h"

ATIActorPoolManager::ATIActorPoolManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->NetDormancy = ENetDormancy::DORM_DormantAll;
    this->bIsDebug = true;
}

void ATIActorPoolManager::ReturnActor(AActor* Actor) {
}

void ATIActorPoolManager::PrepopulatePool(const TSubclassOf<AActor>& ActorClass, int32 PoolSize) {
}

void ATIActorPoolManager::OnPostGarbageCollect() {
}

bool ATIActorPoolManager::IsActorInPool(const AActor* Actor) const {
    return false;
}

void ATIActorPoolManager::FinishDeferredSpawn(AActor* DeferredActor, const FTransform& Transform) {
}

void ATIActorPoolManager::DebugPrintPoolInfo() {
}

void ATIActorPoolManager::CleanupPool(const TSubclassOf<AActor>& ActorClass) {
}

