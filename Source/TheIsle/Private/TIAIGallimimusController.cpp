#include "TIAIGallimimusController.h"

ATIAIGallimimusController::ATIAIGallimimusController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.6273186f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5391995): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.24600513f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.15398878): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.532432f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.55573595): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.5128925f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.47279426): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->PredatorWeightThreshold = 200.0f;
    this->HarassEngageDistance = 2000.0f;
    this->HarassAttackRange = 550.0f;
    this->HarassPassThroughDistance = 900.0f;
    this->HarassRetreatDistance = 1200.0f;
    this->FleeCounterattackRange = 550.0f;
    this->FleeCounterattackInterval = 1.25f;
    this->HarassDisengageDistance = 2600.0f;
    this->TimeBetweenPassesMin = 2.0f;
    this->TimeBetweenPassesMax = 3.5f;
    this->RetreatCorneringAngle = 35.0f;
    this->AttackAngleJitter = 25.0f;
    this->MinHerdSizeToDefend = 3;
    this->HerdDefenseWeightThreshold = 450.0f;
    this->HerdBroadcastRange = 7000.0f;
    this->HerdCallIntervalMin = 14.0f;
    this->HerdCallIntervalMax = 28.0f;
    this->HerdBroadcastCooldown = 1.5f;
}

