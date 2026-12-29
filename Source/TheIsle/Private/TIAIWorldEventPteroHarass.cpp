#include "TIAIWorldEventPteroHarass.h"

ATIAIWorldEventPteroHarass::ATIAIWorldEventPteroHarass(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EventName = TEXT("PterodactylusHarassEvent");
    this->SunkDepth = 50.0f;
}

bool ATIAIWorldEventPteroHarass::HasSunkUnderWater(const AActor* Piece) const {
    return false;
}

