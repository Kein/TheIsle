#include "TISkyActor.h"
#include "Net/UnrealNetwork.h"

ATISkyActor::ATISkyActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->TimeOfDayIsle = 960.0f;
    this->DayLength = 45.0f;
    this->NightLength = 20.0f;
    this->bIsDayCyclePaused = false;
    this->SunsetEventState = 1;
    this->LightsUpdateDegreeThreshold = 0.0f;
    this->CustomFogDensity = 0.0f;
    this->CustomFogColor = FLinearColor(0.0f, 0.0f, 0.0f, 0.0f);
    this->bEnableCustomFogDensity = false;
}

void ATISkyActor::UnpauseDayCycle() {
}

void ATISkyActor::SetDayCyclePaused(bool bPaused) {
}

void ATISkyActor::PauseDayCycle() {
}

void ATISkyActor::OnRep_DayCyclePaused() {
}

bool ATISkyActor::IsNightTime() {
    return false;
}

bool ATISkyActor::IsDayCyclePaused() const {
    return false;
}

void ATISkyActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATISkyActor, TimeOfDayIsle);
    DOREPLIFETIME(ATISkyActor, DayLength);
    DOREPLIFETIME(ATISkyActor, NightLength);
    DOREPLIFETIME(ATISkyActor, bIsDayCyclePaused);
    DOREPLIFETIME(ATISkyActor, SunsetEventState);
}

