#include "TIAIAmbientBirdController.h"

ATIAIAmbientBirdController::ATIAIAmbientBirdController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseCustomBehaviourTick = true;
    this->TickRates.Roam = 0.0f;
    this->TickRates.AlertRoam = 0.0f;
    this->HealthFleeThreshold = 0.6292413f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.46811578): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.15358898f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.18529466): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5756401f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.554561): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.6498825f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5062059): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->FlightTarget = FVector(0.0, 0.0, 0.0);
    this->NextTargetRefreshTime = 0.0f;
    this->bHasFlushed = false;
    this->FlushPlayerDistance = 1800.0f;
    this->CruiseDistanceMin = 1600.0f;
    this->CruiseDistanceMax = 3600.0f;
    this->CruiseHeightMin = 380.0f;
    this->CruiseHeightMax = 950.0f;
}

