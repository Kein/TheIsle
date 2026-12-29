#include "TIClam.h"
#include "Net/UnrealNetwork.h"

ATIClam::ATIClam(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GoreType = EGoreType::EG_Clam;
    this->GoreFood = 1.0f;
    this->bUseRagdoll = false;
    this->GoreFoodType = ETIFoodType::Clam;
    this->OpenAnimSequence = nullptr;
    this->bIsOpen = false;
}

void ATIClam::Open() {
}

void ATIClam::OnRep_bIsOpen() {
}

void ATIClam::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIClam, bIsOpen);
}

