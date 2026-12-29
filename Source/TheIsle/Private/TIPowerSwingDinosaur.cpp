#include "TIPowerSwingDinosaur.h"
#include "Net/UnrealNetwork.h"

ATIPowerSwingDinosaur::ATIPowerSwingDinosaur(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AutosaveRate = 82.65816f;  // UHT_WARN: differs in the --compare-jmap dump (there: 73.66924): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->TailChargeStartDuration = 0.0f;
    this->TailChargeEndDuration = 0.0f;
    this->bIsChargingTail = false;
    this->bIsTailCharged = false;
    this->bIsEndingTailCharge = false;
    this->bCanComboFromPowerSwing = false;
}

void ATIPowerSwingDinosaur::SetTailCharged(bool bNewTailCharged) {
}

void ATIPowerSwingDinosaur::SetEndingTailCharge(bool bNewEndingTailCharge) {
}

void ATIPowerSwingDinosaur::SetChargingTail(bool bNewChargingTail) {
}

void ATIPowerSwingDinosaur::SetCanComboFromPowerSwing(bool bNewCanComboFromPowerSwing) {
}

bool ATIPowerSwingDinosaur::IsTailCharged() {
    return false;
}

bool ATIPowerSwingDinosaur::IsEndingTailCharge() {
    return false;
}

bool ATIPowerSwingDinosaur::IsChargingTail() {
    return false;
}

float ATIPowerSwingDinosaur::GetTailChargeStartDuration() {
    return 0;
}

float ATIPowerSwingDinosaur::GetTailChargeEndDuration() {
    return 0;
}

float ATIPowerSwingDinosaur::CanComboFromPowerSwing() {
    return 0;
}

void ATIPowerSwingDinosaur::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIPowerSwingDinosaur, bIsChargingTail);
    DOREPLIFETIME(ATIPowerSwingDinosaur, bIsTailCharged);
    DOREPLIFETIME(ATIPowerSwingDinosaur, bIsEndingTailCharge);
}

