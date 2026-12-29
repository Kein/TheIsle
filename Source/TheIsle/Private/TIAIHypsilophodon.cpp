#include "TIAIHypsilophodon.h"

ATIAIHypsilophodon::ATIAIHypsilophodon(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.5196066f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5456084): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.18996094f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.20667593): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5944151f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.53470874): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.46023285f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.49731892): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

