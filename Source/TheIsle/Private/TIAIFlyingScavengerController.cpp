#include "TIAIFlyingScavengerController.h"

ATIAIFlyingScavengerController::ATIAIFlyingScavengerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.5000564f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.62322307): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.2437254f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.21153753): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5820154f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.59613335): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.512038f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.6725165): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

