#include "TIEggBase.h"
#include "Net/UnrealNetwork.h"

ATIEggBase::ATIEggBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GoreType = EGoreType::EG_Organs;
    this->OrganType = EOrganType::ET_Egg;
    this->GoreFood = 1.0f;
    this->bUseRagdoll = false;
    this->GoreFoodType = ETIFoodType::Eggs;
    this->OpenMesh = nullptr;
    this->bIsOpen = false;
    this->TimeAliveOutOfNest = 300.0f;
    this->TimeDeadBeforeDestroy = 300.0f;
    this->OriginMaleId = 0;
    this->OriginFemaleId = 0;
    this->OriginGroupId = -1;
    this->bIsDeadEgg = false;
    this->ActiveScenter = nullptr;
}

void ATIEggBase::Open() {
}

void ATIEggBase::OnRep_bIsOpen() {
}

void ATIEggBase::OnRep_bIsDeadEgg() {
}

bool ATIEggBase::IsDeadEgg() const {
    return false;
}

void ATIEggBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIEggBase, bIsOpen);
    DOREPLIFETIME(ATIEggBase, OriginMaleId);
    DOREPLIFETIME(ATIEggBase, OriginFemaleId);
    DOREPLIFETIME(ATIEggBase, OriginGroupId);
    DOREPLIFETIME(ATIEggBase, bIsDeadEgg);
}

