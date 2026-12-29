#include "TIAIStateCompyHarass.h"

UTIAIStateCompyHarass::UTIAIStateCompyHarass() {
    this->StateMaxDuration = 20.0f;
    this->SmallTargetAttackDistance = 380.0f;
    this->LargeTargetBackOffDistance = 500.0f;
    this->RepositionInterval = 0.85f;
    this->EnterTime = 0.0f;
    this->LastRepositionTime = -FLT_MAX;
    this->bCircleLeft = true;
}

