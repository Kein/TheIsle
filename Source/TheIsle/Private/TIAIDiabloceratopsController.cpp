#include "TIAIDiabloceratopsController.h"

ATIAIDiabloceratopsController::ATIAIDiabloceratopsController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->VocalUseCooldownTime = 75.0f;
    this->LookYawAmplitude = 35.0f;
    this->LookPitchAmplitude = 6.0f;
    this->LookNoiseSpeed = 0.02f;
    this->bUseCustomBehaviourTick = true;
    this->HealthFleeThreshold = 0.5485931f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.59470046): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.19505754f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.2455443): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5232093f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5080294): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.4090045f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.52453536): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->PackDefensiveRingOrigin = FVector(0.0, 0.0, 0.0);
    this->PackRingCenter = FVector(0.0, 0.0, 0.0);
    this->DefensiveRingSlot = FVector(0.0, 0.0, 0.0);
    this->InnerRadius = 0.0f;
    this->bEndedRingEvent = false;
    this->NextTailCounterTime = 0.0f;
}

