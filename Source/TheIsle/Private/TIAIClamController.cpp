#include "TIAIClamController.h"

ATIAIClamController::ATIAIClamController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TickRates.Roam = 2.0f;
    this->TickRates.AlertRoam = 0.5f;
    this->TickRates.Defensive = 0.25f;
    this->HealthFleeThreshold = 0.5051347f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.54288): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.22917417f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.1840251): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5284707f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5039857): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.5406537f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.39271522): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

