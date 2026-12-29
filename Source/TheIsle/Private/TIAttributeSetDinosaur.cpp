#include "TIAttributeSetDinosaur.h"
#include "AttributeSet.h"
#include "Net/UnrealNetwork.h"

UTIAttributeSetDinosaur::UTIAttributeSetDinosaur() {
    this->AttackPower = FGameplayAttributeData(1.0f);
    this->OriginalAttackPower = FGameplayAttributeData(1.0f);
    this->DefensePower = FGameplayAttributeData(1.0f);
}

void UTIAttributeSetDinosaur::OnRep_AttackPower() {
}

void UTIAttributeSetDinosaur::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTIAttributeSetDinosaur, AttackPower);
    DOREPLIFETIME(UTIAttributeSetDinosaur, DefensePower);
    DOREPLIFETIME(UTIAttributeSetDinosaur, SparCharges);
    DOREPLIFETIME(UTIAttributeSetDinosaur, MaxSparCharges);
}

