#include "TraceHitDamage.h"

FTraceHitDamage::FTraceHitDamage() {
    this->CurrentDamage = 0.0f;
    this->TotalDamage = 0.0f;
    this->bPenetrationBlocked = false;
}

