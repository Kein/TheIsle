#include "TIAIDilophosaurusController.h"

ATIAIDilophosaurusController::ATIAIDilophosaurusController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.6391659f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5935407): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.18497422f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.22075106): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5824641f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5717368): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.6474258f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5898526): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

