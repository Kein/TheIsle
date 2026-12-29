#include "TIWorldSettings.h"

ATIWorldSettings::ATIWorldSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bStartWithTickEnabled = false;
}

ATIWorldSettings* ATIWorldSettings::GetWorldSettings(UObject* WorldContextObject) {
    return nullptr;
}

