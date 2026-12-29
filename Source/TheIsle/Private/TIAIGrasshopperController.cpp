#include "TIAIGrasshopperController.h"

ATIAIGrasshopperController::ATIAIGrasshopperController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TickRates.Roam = 2.0f;
    this->TickRates.AlertRoam = 0.5f;
    this->TickRates.Defensive = 0.25f;
    this->HealthFleeThreshold = 0.5037125f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5004471): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.21231575f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.24735405): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5800348f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5127903): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.4660436f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.620925): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

