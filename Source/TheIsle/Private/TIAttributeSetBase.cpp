#include "TIAttributeSetBase.h"
#include "AttributeSet.h"
#include "Net/UnrealNetwork.h"

UTIAttributeSetBase::UTIAttributeSetBase() {
    this->Health = FGameplayAttributeData(1000.0f);
    this->MaxHealth = FGameplayAttributeData(1000.0f);
    this->Stamina = FGameplayAttributeData(1000.0f);
    this->MaxStamina = FGameplayAttributeData(1000.0f);
    this->Hunger = FGameplayAttributeData(1000.0f);
    this->MaxHunger = FGameplayAttributeData(1000.0f);
    this->Thirst = FGameplayAttributeData(1000.0f);
    this->MaxThirst = FGameplayAttributeData(1000.0f);
    this->Damage = FGameplayAttributeData(1.0f);
    this->DamageHolder = FGameplayAttributeData(1.0f);
    this->Weight = FGameplayAttributeData(100.0f);
    this->RottenValue = FGameplayAttributeData(1800.0f);
    this->MaxRottenValue = FGameplayAttributeData(1800.0f);
    this->StaminaDecay = FGameplayAttributeData(0.2f);
    this->StaminaDecayMultiplier = FGameplayAttributeData(1.0f);
    this->HungerDecay = FGameplayAttributeData(-0.5f);
    this->HungerDecayMultiplier = FGameplayAttributeData(1.0f);
    this->ThirstDecay = FGameplayAttributeData(-0.5f);
    this->ThirstDecayMultiplier = FGameplayAttributeData(1.0f);
    this->HealthDecay = FGameplayAttributeData(0.5f);
    this->HealthDecayMultiplier = FGameplayAttributeData(1.0f);
    this->FractureHealthRegen = FGameplayAttributeData(0.1f);
    this->FractureHealthRegenMultiplier = FGameplayAttributeData(1.0f);
    this->LegsFractureHealthRegen = FGameplayAttributeData(0.1f);
    this->BloodDecay = FGameplayAttributeData(1.0f);
    this->BloodDecayMultiplier = FGameplayAttributeData(1.0f);
    this->OxygenDecay = FGameplayAttributeData(1.0f);
    this->OxygenDecayMultiplier = FGameplayAttributeData(1.0f);
    this->NightVisionRange = FGameplayAttributeData(8192.0f);
    this->OriginalNightVisionRange = FGameplayAttributeData(8192.0f);
    this->NightVisionRangeMultiplier = FGameplayAttributeData(1.0f);
    this->ScentRange = FGameplayAttributeData(35000.0f);
    this->OriginalScentRange = FGameplayAttributeData(35000.0f);
    this->ScentRangeMultiplier = FGameplayAttributeData(1.0f);
    this->GrowthTimeMultiplier = FGameplayAttributeData(1.0f);
    this->Oxygen = FGameplayAttributeData(20.0f);
    this->MaxOxygen = FGameplayAttributeData(20.0f);
    this->Scale = FGameplayAttributeData(1.0f);
    this->LockedDamageDecay = FGameplayAttributeData(-0.1f);
    this->LockedDamageDecayMultiplier = FGameplayAttributeData(1.0f);
    this->Blood = FGameplayAttributeData(1000.0f);
    this->MaxBlood = FGameplayAttributeData(1000.0f);
    this->OriginalMaxStamina = FGameplayAttributeData(1000.0f);
    this->OriginalMaxHunger = FGameplayAttributeData(1000.0f);
    this->OriginalMaxThirst = FGameplayAttributeData(1000.0f);
    this->HeadFractureMaxHealth = FGameplayAttributeData(1000.0f);
    this->HeadFractureHealth = FGameplayAttributeData(1000.0f);
    this->BodyFractureMaxHealth = FGameplayAttributeData(1000.0f);
    this->BodyFractureHealth = FGameplayAttributeData(1000.0f);
    this->LegsFractureMaxHealth = FGameplayAttributeData(1000.0f);
    this->LegsFractureHealth = FGameplayAttributeData(1000.0f);
    this->BodyFractureStaminaModifier = FGameplayAttributeData(2.0f);
    this->AttackPowerMultiplier = FGameplayAttributeData(1.0f);
    this->DefensePowerMultiplier = FGameplayAttributeData(1.0f);
    this->VomitSickRemainingTime = FGameplayAttributeData(300.0f);
    this->bIsAnimalAI = false;
}

void UTIAttributeSetBase::OnRep_Weight() {
}

void UTIAttributeSetBase::OnRep_Thirst() {
}

void UTIAttributeSetBase::OnRep_Stamina() {
}

void UTIAttributeSetBase::OnRep_RottenValue() {
}

void UTIAttributeSetBase::OnRep_Oxygen() {
}

void UTIAttributeSetBase::OnRep_NightVisionValue() {
}

void UTIAttributeSetBase::OnRep_MaxThirst() {
}

void UTIAttributeSetBase::OnRep_MaxStamina() {
}

void UTIAttributeSetBase::OnRep_MaxHunger() {
}

void UTIAttributeSetBase::OnRep_MaxHealth() {
}

void UTIAttributeSetBase::OnRep_MaxFoodValue() {
}

void UTIAttributeSetBase::OnRep_MaxBlood() {
}

void UTIAttributeSetBase::OnRep_LockedDamage() {
}

void UTIAttributeSetBase::OnRep_LegsFractureMaxHealthValue() {
}

void UTIAttributeSetBase::OnRep_LegsFractureHealthValue() {
}

void UTIAttributeSetBase::OnRep_HungerOffset() {
}

void UTIAttributeSetBase::OnRep_Hunger() {
}

void UTIAttributeSetBase::OnRep_Health(const FGameplayAttributeData& OldHealth) {
}

void UTIAttributeSetBase::OnRep_HeadFractureMaxHealthValue() {
}

void UTIAttributeSetBase::OnRep_HeadFractureHealthValue() {
}

void UTIAttributeSetBase::OnRep_FractureResistance() {
}

void UTIAttributeSetBase::OnRep_FoodValue() {
}

void UTIAttributeSetBase::OnRep_Damage() {
}

void UTIAttributeSetBase::OnRep_BodyFractureStaminaModifier() {
}

void UTIAttributeSetBase::OnRep_BodyFractureMaxHealthValue() {
}

void UTIAttributeSetBase::OnRep_BodyFractureHealthValue() {
}

void UTIAttributeSetBase::OnRep_Blood() {
}

void UTIAttributeSetBase::OnRep_BleedResistance() {
}

void UTIAttributeSetBase::OnRep_Bacteria() {
}

void UTIAttributeSetBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTIAttributeSetBase, Health);
    DOREPLIFETIME(UTIAttributeSetBase, MaxHealth);
    DOREPLIFETIME(UTIAttributeSetBase, Stamina);
    DOREPLIFETIME(UTIAttributeSetBase, MaxStamina);
    DOREPLIFETIME(UTIAttributeSetBase, Hunger);
    DOREPLIFETIME(UTIAttributeSetBase, MaxHunger);
    DOREPLIFETIME(UTIAttributeSetBase, Thirst);
    DOREPLIFETIME(UTIAttributeSetBase, MaxThirst);
    DOREPLIFETIME(UTIAttributeSetBase, Damage);
    DOREPLIFETIME(UTIAttributeSetBase, Weight);
    DOREPLIFETIME(UTIAttributeSetBase, FoodValue);
    DOREPLIFETIME(UTIAttributeSetBase, MaxFoodValue);
    DOREPLIFETIME(UTIAttributeSetBase, RottenValue);
    DOREPLIFETIME(UTIAttributeSetBase, NightVisionRange);
    DOREPLIFETIME(UTIAttributeSetBase, Oxygen);
    DOREPLIFETIME(UTIAttributeSetBase, HungerOffset);
    DOREPLIFETIME(UTIAttributeSetBase, LockedDamage);
    DOREPLIFETIME(UTIAttributeSetBase, Blood);
    DOREPLIFETIME(UTIAttributeSetBase, MaxBlood);
    DOREPLIFETIME(UTIAttributeSetBase, BleedResistance);
    DOREPLIFETIME(UTIAttributeSetBase, FractureResistance);
    DOREPLIFETIME(UTIAttributeSetBase, HeadFractureMaxHealth);
    DOREPLIFETIME(UTIAttributeSetBase, HeadFractureHealth);
    DOREPLIFETIME(UTIAttributeSetBase, BodyFractureMaxHealth);
    DOREPLIFETIME(UTIAttributeSetBase, BodyFractureHealth);
    DOREPLIFETIME(UTIAttributeSetBase, LegsFractureMaxHealth);
    DOREPLIFETIME(UTIAttributeSetBase, LegsFractureHealth);
    DOREPLIFETIME(UTIAttributeSetBase, BodyFractureStaminaModifier);
    DOREPLIFETIME(UTIAttributeSetBase, Bacteria);
}

