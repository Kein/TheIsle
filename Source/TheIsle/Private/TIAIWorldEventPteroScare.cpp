#include "TIAIWorldEventPteroScare.h"

ATIAIWorldEventPteroScare::ATIAIWorldEventPteroScare(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EventName = TEXT("PterodactylusJumpScareEvent");
    this->SoundTrapFoley = nullptr;
    this->SoundTrapRoost = nullptr;
    this->SoundTrapWingsFlap = nullptr;
}

void ATIAIWorldEventPteroScare::SpawnSoundTrap_Implementation() {
}

void ATIAIWorldEventPteroScare::SpawnHarassSounds_Implementation() {
}

void ATIAIWorldEventPteroScare::DelayedSoundTrap(USoundBase* Sound) {
}

