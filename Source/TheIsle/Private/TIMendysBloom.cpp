#include "TIMendysBloom.h"

ATIMendysBloom::ATIMendysBloom(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetCullDistanceSquared(225000000.0f);
    this->PlantFood = 5.0f;
    this->NutrientDecayReductionPerStack = 0.1f;
    this->MaxStacks = 3;
    this->EffectDurationSeconds = 300.0f;
}

