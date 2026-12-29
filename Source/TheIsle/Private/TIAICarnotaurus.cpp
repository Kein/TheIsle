#include "TIAICarnotaurus.h"

ATIAICarnotaurus::ATIAICarnotaurus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.532992f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.48940548): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.18571277f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.22534716): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.532606f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5014771): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.5522004f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.4546678): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

