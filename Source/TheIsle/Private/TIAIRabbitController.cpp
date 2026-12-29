#include "TIAIRabbitController.h"

ATIAIRabbitController::ATIAIRabbitController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TickRates.Roam = 2.5f;
    this->TickRates.AlertRoam = 0.5f;
    this->TickRates.Defensive = 0.25f;
    this->HealthFleeThreshold = 0.5403104f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.50447553): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.2442503f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.18595082): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5822596f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5766106): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.6707541f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.53380686): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->Rabbit = nullptr;
    this->BurrowTarget = nullptr;
    this->bIsHeadingToBurrow = false;
    this->bShouldHeadToBurrow = true;
    this->bIsIdling = false;
    this->bShouldFindNewBurrow = false;
    this->IdleDistance = 100.0f;
    this->TimeSinceBurrowed = 0.0f;
    this->ClosestPredatorVector = FVector(0.0, 0.0, 0.0);
}

void ATIAIRabbitController::TimedRoam() {
}

void ATIAIRabbitController::TimedBurrowMove() {
}

void ATIAIRabbitController::TickBurrow() {
}

