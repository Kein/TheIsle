#include "ActorPoolManager.h"

AActorPoolManager::AActorPoolManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ActorPoolClass = nullptr;
    this->InitialPoolSize = 50;
}

