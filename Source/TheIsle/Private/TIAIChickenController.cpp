#include "TIAIChickenController.h"

ATIAIChickenController::ATIAIChickenController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TickRates.Roam = 2.5f;
    this->TickRates.AlertRoam = 0.5f;
    this->TickRates.Defensive = 0.25f;
    this->HealthFleeThreshold = 0.5761086f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5782937): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.23868984f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.23201239): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5735404f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.57257307): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.6782953f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5266823): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

