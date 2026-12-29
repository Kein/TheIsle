#include "TIAIFishController.h"

ATIAIFishController::ATIAIFishController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.6062303f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.646997): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.1862865f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.19165167): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5505356f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.570452): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.6296518f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.50244606): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->FishPawn = nullptr;
    this->PredatorWeightThreshold = 70.0f;
    this->MaxConsecutiveAttacks = 3;
    this->AttackCooldownDuration = 8.0f;
    this->FleeDashDuration = 1.25f;
    this->FleeDashSpeed = 2200.0f;
    this->FleeCruiseSpeed = 900.0f;
    this->FleeSwimSpeedMultiplier = 0.8f;
    this->TiredFleeSwimSpeedMultiplier = 0.9f;
    this->SteeringTurnResponsiveness = 2.4f;
    this->FleeSteeringTurnResponsiveness = 4.1f;
    this->SteeringReleaseResponsiveness = 3.8f;
    this->MaxVerticalSteeringBias = 0.22f;
    this->GridPoint = FVector(0.0, 0.0, 0.0);
    this->AppliedInputVector = FVector(0.0, 0.0, 0.0);
    this->ClosestPerceptedCharacterDistance = 0.0f;
    this->LastChargeTime = 0.0;
    this->StalkStartTime = 0.0f;
    this->LastFleeTime = 0.0f;
    this->OriginalSprintSpeed = 0.0f;
    this->bIsFleeTired = false;
    this->LastChargedTarget = nullptr;
    this->ChargeCooldown = 0.0f;
    this->bIsEating = false;
    this->bShouldStalk = false;
    this->bIsStalking = false;
    this->LastStalkAttemptTime = 0.0f;
}

void ATIAIFishController::StartSwallowing() {
}

void ATIAIFishController::ResetStalk() {
}

void ATIAIFishController::OnInit() {
}

void ATIAIFishController::EndSwallowing() {
}

void ATIAIFishController::AttemptMoveTo() {
}

