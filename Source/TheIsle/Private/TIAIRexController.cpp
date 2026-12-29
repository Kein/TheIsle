#include "TIAIRexController.h"

ATIAIRexController::ATIAIRexController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.4662969f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.61855984): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.18256325f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.22314982): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.569155f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.52900785): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.6989639f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5702734): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

