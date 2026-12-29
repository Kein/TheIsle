#include "TISpectatorManager.h"

ATISpectatorManager::ATISpectatorManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->PrimaryActorTick.TickInterval = 0.5f;
    this->bNetLoadOnClient = false;
    this->ActorPoolManager = nullptr;
}

void ATISpectatorManager::EventOnPlayerLoggedOut(AController* Controller) {
}

void ATISpectatorManager::EventOnPlayerLoggedIn(APlayerController* Controller) {
}

void ATISpectatorManager::EventOnPlantSpawned(const ATIEdiblePlant* NewPlant) {
}

void ATISpectatorManager::EventAIOnCharacterSpawned(const ATICharacterBase* NewCharacter) {
}

void ATISpectatorManager::EventAIOnActorSpawned(const AActor* NewCharacter) {
}

