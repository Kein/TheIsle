#include "TIAIScavengerController.h"

ATIAIScavengerController::ATIAIScavengerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsAnimal = true;
    this->bIsPack = true;
    this->HealthFleeThreshold = 0.4868419f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5917585): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.17825404f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.23561053): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5149937f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5543077): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.43202305f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.45328987): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->SmallTargetWeightThreshold = 100.0f;
    this->HarassDetectionRadius = 2500.0f;
    this->HarassMaintainDistanceMin = 700.0f;
    this->HarassMaintainDistanceMax = 1500.0f;
    this->RetreatDistance = 6000.0f;
    this->RetreatDespawnDelay = 6.0f;
    this->HarassEvaluationInterval = 1.0f;
    this->HarassRepositionInterval = 0.75f;
    this->CorpsePlayerAvoidDistance = 1200.0f;
    this->CorpseSafetyRecheckInterval = 1.0f;
    this->CarcassFleeDistance = 900.0f;
    this->CarcassFleeChargeDistance = 2200.0f;
    this->CarcassFleeChargeSpeed = 400.0f;
    this->CarcassHoldMargin = 400.0f;
    this->NoNearbyPlayerDespawnDelay = 30.0f;
    this->CorpseGoneDespawnDelay = 5.0f;
    this->bHarassTargetIsSmall = false;
    this->bHasFeasted = false;
    this->bRetreating = false;
    this->RetreatLocation = FVector(0.0, 0.0, 0.0);
}

