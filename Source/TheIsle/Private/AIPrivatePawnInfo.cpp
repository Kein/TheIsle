#include "AIPrivatePawnInfo.h"

FAIPrivatePawnInfo::FAIPrivatePawnInfo() {
    this->Location = FVector_NetQuantize(0.0, 0.0, 0.0);
    this->bIsAlive = false;
}

