#include "TIAIDryosaurusController.h"

ATIAIDryosaurusController::ATIAIDryosaurusController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.567423f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.596147): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.16678518f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.2000351): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5154576f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5711417): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.44229865f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.47595596): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->Dryosaurus = nullptr;
    this->ActiveRetreatBurrow = nullptr;
    this->bHeadingToBurrow = false;
    this->NextBurrowDecisionTime = -FLT_MAX;
    this->LastBurrowEntryTime = -FLT_MAX;
}

