#include "TIAIStateEat.h"

UTIAIStateEat::UTIAIStateEat() {
    this->EatingDurationSeconds = 60.0f;
    this->FoodTickIntervalSeconds = 5.0f;
    this->bConsumeAtBiteRate = false;
    this->BiteIntervalSeconds = 3.0f;
    this->BiteSizeMultiplier = 1.0f;
    this->bIsEatingCorpse = false;
    this->EatingStartTime = -FLT_MAX;
    this->LastCorpseFoodTickTime = -FLT_MAX;
    this->InitialCorpseFoodValue = 0.0f;
    this->bUseSpeciesEatMontage = false;
    this->EatMontageRandomStart = 0.0f;
    this->bFeedAtTheBody = false;
    this->MouthReach = 30.0f;
    this->BodyRadiusShare = 1.0f;
    this->MinBodyRadius = 25.0f;
    this->FeedingTurnRate = 0.0f;
    this->ApproachRetrySeconds = 0.0f;
    this->ApproachRequestLocation = FVector(0.0, 0.0, 0.0);
    this->bApproachRefused = false;
    this->ActiveEatMontage = nullptr;
    this->NextEatMontageTime = -FLT_MAX;
}

