#include "TIAILizardController.h"

ATIAILizardController::ATIAILizardController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TickRates.Roam = 2.0f;
    this->TickRates.AlertRoam = 0.5f;
    this->TickRates.Defensive = 0.25f;
    this->HealthFleeThreshold = 0.6064379f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.64120454): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.2107013f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.22043061): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5704337f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5954253): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.42056185f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.65990174): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

