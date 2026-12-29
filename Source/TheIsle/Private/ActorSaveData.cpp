#include "ActorSaveData.h"

FActorSaveData::FActorSaveData() {
    this->Transform = FTransform(FQuat(0.0, 0.0, 0.0, 1.0), FVector(0.0, 0.0, 0.0), FVector(1.0, 1.0, 1.0));
}

