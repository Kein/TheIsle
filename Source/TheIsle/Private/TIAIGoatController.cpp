#include "TIAIGoatController.h"

ATIAIGoatController::ATIAIGoatController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.5571749f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.48947874): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.16577503f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.16411482): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5822169f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5664144): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.5997223f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.44362316): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->bIsSitting = false;
    this->GrazingEndTime = 0.0f;
    this->NextIdleAnimChangeTime = 0.0f;
    this->IdleAnimChangeInterval = 0.0f;
    this->StartFightTime = 0.0f;
    this->bIsPlayingFightMontage = false;
    this->AlertMontage = nullptr;
    this->HindKickMontage = nullptr;
    this->ForwardKickMontage = nullptr;
    this->Fight1Montage = nullptr;
    this->Fight2Montage = nullptr;
}

