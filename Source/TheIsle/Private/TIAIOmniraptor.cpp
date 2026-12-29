#include "TIAIOmniraptor.h"

ATIAIOmniraptor::ATIAIOmniraptor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.4850047f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.648706): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.24338055f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.24252906): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5298044f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5289987): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.5680196f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.6363063): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->bCanPackHunt = true;
    this->MaxLearningSamples = 768;
    this->DecisionExplorationWeight = 0.28f;
    this->DefaultDecisionFeedbackDelay = 3.0f;
    this->FoodCarryChance = 0.3f;
}

