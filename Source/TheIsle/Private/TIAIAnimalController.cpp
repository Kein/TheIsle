#include "TIAIAnimalController.h"

ATIAIAnimalController::ATIAIAnimalController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.5509247f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5348781): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.19855495f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.15646078): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5378674f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5206702): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.5532899f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.41247594): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->DefaultBehaviourTree = nullptr;
    this->AttackHalfAngle = 55.0f;
    this->FleeAttackReactionTime = 0.5f;
    this->AttackableSince = -1.0f;
    this->MaxAllowableTravelDistance = 0.0f;
    this->MaximumThresholdValue = 0.0f;
    this->MaximumThresholdDistance = 0.0f;
    this->MinimumThresholdValue = 0.0f;
    this->TurnThreshold = 0.0f;
}

