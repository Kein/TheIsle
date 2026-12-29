#include "TIAIDeinosuchus.h"

ATIAIDeinosuchus::ATIAIDeinosuchus(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.5519928f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.47422558): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.24817196f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.16864376): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5713279f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.55106056): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.6780922f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.37281564): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

