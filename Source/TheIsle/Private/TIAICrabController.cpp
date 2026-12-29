#include "TIAICrabController.h"

ATIAICrabController::ATIAICrabController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TickRates.Roam = 2.0f;
    this->TickRates.AlertRoam = 0.5f;
    this->TickRates.Defensive = 0.25f;
    this->HealthFleeThreshold = 0.4879955f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.6123524): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.22178563f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.20486313): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5922758f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.55842465): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.4533647f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.40969878): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

