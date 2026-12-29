#include "TIAIWorldEventCorpse.h"
#include "TICompsognathus.h"

ATIAIWorldEventCorpse::ATIAIWorldEventCorpse(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EventName = TEXT("ScavengerCorpseEvent");
    this->ScavengerClass = ATICompsognathus::StaticClass();
    this->MinGroupSize = 5;
    this->MaxGroupSize = 6;
    this->SpawnRadius = 1200.0f;
    this->SpawnHeightTolerance = 120.0f;
}

bool ATIAIWorldEventCorpse::CanPathToCorpse() {
    return false;
}

