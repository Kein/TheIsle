#include "TIFruitBase.h"
#include "Net/UnrealNetwork.h"

ATIFruitBase::ATIFruitBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NetDormancy = ENetDormancy::DORM_Awake;
    this->GoreType = EGoreType::EG_Fruit;
    this->ExistingTimer = 1200.0f;
    this->DropNoBreakTime = 5.0f;
    this->NoHuskMesh = nullptr;
    this->HuskSmashSound = nullptr;
    this->FoodIntakeMultiplier = 0.02f;
    this->bRemovedHusk = false;
    this->OpenedMesh = nullptr;
    this->OpenedSound = nullptr;
    this->bOpened = false;
    this->bWasOpenedSound = false;
    this->bWasHuskRemovedSound = false;
}

void ATIFruitBase::SetIsOpened(bool bNewOpened) {
}

void ATIFruitBase::OnRep_bRemovedHusk() {
}

void ATIFruitBase::OnRep_bOpened() {
}

void ATIFruitBase::CallFruitHit(bool bOverride) {
}

void ATIFruitBase::CalculateAndSetFoodWeightValues() {
}

void ATIFruitBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIFruitBase, bRemovedHusk);
    DOREPLIFETIME(ATIFruitBase, bOpened);
    DOREPLIFETIME(ATIFruitBase, bWasOpenedSound);
    DOREPLIFETIME(ATIFruitBase, bWasHuskRemovedSound);
}

