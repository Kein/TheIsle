#include "AIRLObservation.h"

FAIRLObservation::FAIRLObservation() {
    this->Timestamp = 0.0f;
    this->HealthPct = 0.0f;
    this->StaminaPct = 0.0f;
    this->HungerPct = 0.0f;
    this->ThirstPct = 0.0f;
    this->BloodPct = 0.0f;
    this->TargetDistanceNorm = 1.0f;
    this->WaterDistanceNorm = 1.0f;
    this->FoodDistanceNorm = 1.0f;
    this->CorpseDistanceNorm = 1.0f;
    this->TargetHealthPct = 1.0f;
    this->NearestPlayerDistanceNorm = 1.0f;
    this->PackSize = 0.0f;
    this->PackLeaderDistanceNorm = 1.0f;
    this->ActiveStateType = -1;
    this->bHasTarget = false;
    this->bIsAtWaterSample = false;
    this->bIsDrinkingSample = false;
    this->bHasFoodOpportunitySample = false;
    this->bHasCorpseOpportunitySample = false;
    this->bIsEatingPlantSample = false;
    this->bIsEatingCorpseSample = false;
    this->bIsPouncingSample = false;
    this->bTargetIsPouncedSample = false;
    this->bSelfIsPouncedSample = false;
}

