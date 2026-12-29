#include "TIAIStateDryoRoam.h"

UTIAIStateDryoRoam::UTIAIStateDryoRoam() {
    this->ObjectivePauseUntilTime = -FLT_MAX;
    this->LastWaterObjectiveTime = -FLT_MAX;
    this->CompletedRoamObjectivesSinceWater = 0;
    this->ObjectiveStallStartTime = -FLT_MAX;
    this->ConsecutiveObjectiveMoveFailures = 0;
    this->MinRoamObjectiveDistance = 2500.0f;
    this->MaxRoamObjectiveDistance = 9000.0f;
    this->ObjectivePauseDurationMin = 4.0f;
    this->ObjectivePauseDurationMax = 8.0f;
    this->WaterObjectiveChance = 0.35f;
    this->WaterObjectiveCooldownSeconds = 120.0f;
    this->RoamObjectivesBeforeWater = 2;
    this->CriticalThirstThresholdPct = 0.25f;
    this->ThirstWaterThresholdPct = 0.45f;
    this->HungerForageThresholdPct = 0.55f;
    this->OpportunisticForageThresholdPct = 0.8f;
    this->ForageObjectiveChance = 0.45f;
    this->ForageObjectiveSearchRadius = 18000.0f;
    this->ForageObjectiveAcceptanceRadius = 140.0f;
    this->ObjectiveRetrySearchRadius = 1400.0f;
    this->ObjectiveRetryMinOffsetDistance = 1200.0f;
    this->ObjectiveRetryMaxOffsetDistance = 4500.0f;
    this->ObjectiveStallRetryDelay = 1.5f;
    this->MaxObjectiveMoveFailuresBeforeReplan = 3;
    this->PackFollowComfortDistance = 500.0f;
    this->PackFollowCatchUpDistance = 1400.0f;
    this->PackFollowOffsetDistance = 380.0f;
    this->PackFollowAcceptanceRadius = 140.0f;
    this->PackFollowRepathInterval = 1.1f;
}

