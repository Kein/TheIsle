#include "TIAIFrogController.h"

ATIAIFrogController::ATIAIFrogController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.607036f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.49591205): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.23203376f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.18755609): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5627003f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.57215494): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.4510041f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.60897243): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

