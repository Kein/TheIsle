#include "TISocketSystem.h"

ATISocketSystem::ATISocketSystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TIGameMode = nullptr;
    this->TIGameState = nullptr;
    this->TIGameSession = nullptr;
}

