#include "TIAIBoarController.h"

ATIAIBoarController::ATIAIBoarController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.5521576f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.54200107): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.22940306f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.24382305): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5852565f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5484909): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.645471f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.6452574): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->MaxAllowableTravelDistance = 2000.0f;
    this->MaximumThresholdValue = 1.0f;
    this->MaximumThresholdDistance = 500.0f;
    this->MinimumThresholdValue = -1.0f;
    this->TurnThreshold = 40.0f;
    this->ChargeTimeoutMin = 5.0f;
    this->ChargeTimeoutMax = 10.0f;
    this->OvershootDist = 300.0f;
    this->AttackRange = 200.0f;
    this->ReengageRange = 4000.0f;
    this->GiveUpRange = 5000.0f;
    this->GiveUpDelay = 2.0f;
}

