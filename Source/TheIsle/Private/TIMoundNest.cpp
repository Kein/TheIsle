#include "TIMoundNest.h"
#include "Net/UnrealNetwork.h"

ATIMoundNest::ATIMoundNest(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TemperatureDropRate = 4.5f;
    this->BuildSpeed = 0.0f;
    this->BuilderCount = 0;
    this->bUpdatedMorphs = false;
}

void ATIMoundNest::StartBuilding(float Duration) {
}

void ATIMoundNest::OnRep_BuildSpeed() {
}

void ATIMoundNest::CancelBuilding() {
}

void ATIMoundNest::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIMoundNest, BuildSpeed);
    DOREPLIFETIME(ATIMoundNest, BuilderCount);
}

