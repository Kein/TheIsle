#include "MutationsData.h"

FMutationsData::FMutationsData() {
    this->MutationType = ETIMutationTypes::Generic;
    this->EffectValue = 0.0f;
    this->EffectValueLife2 = 0.0f;
    this->EffectValueLife3 = 0.0f;
    this->bHasRequirement = false;
}

