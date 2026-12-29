#include "TIAIPteranodon.h"

ATIAIPteranodon::ATIAIPteranodon(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.5012955f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.48341775): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.2019822f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.22995545): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5547929f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.53614306): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.4909955f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.4666738): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->TimeSinceLastMovementUpdate = 0.0f;
    this->GridPoint = FVector(0.0, 0.0, 0.0);
    this->TimeSpentRoaming = 0.0f;
    this->AttemptTime = 0.0f;
}

void ATIAIPteranodon::TickToLandTarget() {
}

void ATIAIPteranodon::AttemptLanding(bool bIsAttempting) {
}

