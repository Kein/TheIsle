#include "TIAIStateCompyScavenge.h"

UTIAIStateCompyScavenge::UTIAIStateCompyScavenge() {
    this->EatingDurationSeconds = 1200.0f;
    this->FoodTickIntervalSeconds = 1.0f;
    this->bConsumeAtBiteRate = true;
    this->bUseSpeciesEatMontage = true;
    this->EatMontageRandomStart = 0.6f;
    this->bFeedAtTheBody = true;
    this->MouthReach = 40.0f;
    this->FeedingTurnRate = 240.0f;
    this->ApproachRetrySeconds = 2.5f;
    this->HarassScanInterval = 1.25f;
    this->LastHarassScanTime = -FLT_MAX;
    this->StandOffGapMin = 1100.0f;
    this->StandOffGapMax = 1500.0f;
    this->StandOffStepDegreesMin = 20.0f;
    this->StandOffStepDegreesMax = 50.0f;
    this->StandOffPauseChance = 0.8f;
    this->StandOffPauseMin = 1.2f;
    this->StandOffPauseMax = 4.5f;
    this->StandOffGoal = FVector(0.0, 0.0, 0.0);
    this->StandOffGoalSetTime = -FLT_MAX;
    this->StandOffPauseUntil = -FLT_MAX;
    this->bStandOffClockwise = true;
    this->bInStandOff = false;
    this->FeedingElbowRoom = 45.0f;
    this->FeedingPlaceGoal = FVector(0.0, 0.0, 0.0);
    this->FeedingPlaceGoalSetTime = -FLT_MAX;
    this->FeedingPlaceMovesLeft = 0;
    this->ApproachPlaceDistance = 250.0f;
    this->bApproachPlaceTried = false;
}

