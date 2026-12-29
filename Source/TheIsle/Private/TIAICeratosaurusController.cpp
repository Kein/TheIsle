#include "TIAICeratosaurusController.h"

ATIAICeratosaurusController::ATIAICeratosaurusController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.6462096f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.55265814): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.2037614f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.19881742): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5119877f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5766778): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.432696f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.64570606): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

