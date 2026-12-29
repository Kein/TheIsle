#include "PrivatePawnInfo.h"

FPrivatePawnInfo::FPrivatePawnInfo() {
    this->Location = FVector_NetQuantize(0.0, 0.0, 0.0);
    this->Growth = 0.0f;
    this->HealthPercent = 0;
    this->StaminaPercent = 0;
    this->Speed = 0;
    this->bIsDev = false;
    this->bIsAdmin = false;
    this->bPossibleHacker = false;
}

