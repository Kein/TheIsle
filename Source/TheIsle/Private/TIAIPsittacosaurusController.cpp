#include "TIAIPsittacosaurusController.h"

ATIAIPsittacosaurusController::ATIAIPsittacosaurusController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.6487304f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.540408): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.2239616f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.21014893): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5823694f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.527192): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.37655416f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.6441145): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->Psittacosaurus = nullptr;
    this->bHeadingToBurrow = false;
    this->bIsIdling = false;
    this->bShouldFindNewBurrow = false;
    this->IdleDistance = 100.0f;
    this->bHasFruit = false;
    this->bHasBody = false;
    this->bHasSetType = false;
    this->Carcass = nullptr;
    this->FruitRef = nullptr;
    this->bShouldHeadToBurrow = true;
}

void ATIAIPsittacosaurusController::TickEscapedBurrow() {
}

void ATIAIPsittacosaurusController::TickBurrowBehaviour() {
}

void ATIAIPsittacosaurusController::StartTickFleeExternal() {
}

void ATIAIPsittacosaurusController::StartEscapedBurrow() {
}

void ATIAIPsittacosaurusController::SpawnCarriedObject() {
}

void ATIAIPsittacosaurusController::OnBurrowInteractingCompleted() {
}

void ATIAIPsittacosaurusController::DropCarriedObject() {
}

