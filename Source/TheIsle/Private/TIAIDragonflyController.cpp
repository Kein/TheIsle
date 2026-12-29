#include "TIAIDragonflyController.h"

ATIAIDragonflyController::ATIAIDragonflyController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseCustomBehaviourTick = true;
    this->TickRates.Roam = 0.0f;
    this->TickRates.AlertRoam = 0.0f;
    this->HealthFleeThreshold = 0.4515137f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.6135853): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.15673544f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.21353954): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.545439f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5365032): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.602414f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.3995407): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->HoverTarget = FVector(0.0, 0.0, 0.0);
    this->NextHoverTargetTime = 0.0f;
    this->HoverRadiusMin = 350.0f;
    this->HoverRadiusMax = 1250.0f;
    this->HoverHeightMin = 180.0f;
    this->HoverHeightMax = 520.0f;
    this->FleePlayerDistance = 1400.0f;
}

