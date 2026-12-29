#include "TIHallucinationFogActor.h"

ATIHallucinationFogActor::ATIHallucinationFogActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->StrengthIndex = 0;
    this->bComesFromDilo = true;
}

