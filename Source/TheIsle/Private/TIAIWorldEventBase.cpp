#include "TIAIWorldEventBase.h"
#include "Net/UnrealNetwork.h"

ATIAIWorldEventBase::ATIAIWorldEventBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->NetDormancy = ENetDormancy::DORM_DormantAll;
    SetNetCullDistanceSquared(1e+10f);
    SetNetUpdateFrequency(20.0f);
    SetMinNetUpdateFrequency(15.0f);
    this->EventChance = 0.0f;
    this->MaxOccurrences = 0;
    this->MaxEventRunTime = 0.0f;
    this->MinDistance = 0.0f;
    this->Target = nullptr;
    this->WorldSpawner = nullptr;
    this->bIgnoreEventLimit = false;
}

void ATIAIWorldEventBase::StartEvent() {
}

void ATIAIWorldEventBase::SetTarget(ATICharacterBase* NewTarget) {
}

void ATIAIWorldEventBase::OnRep_Target() {
}

void ATIAIWorldEventBase::EndEvent() {
}

void ATIAIWorldEventBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIAIWorldEventBase, Target);
}

