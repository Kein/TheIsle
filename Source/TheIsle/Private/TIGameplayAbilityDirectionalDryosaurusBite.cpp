#include "TIGameplayAbilityDirectionalDryosaurusBite.h"

UTIGameplayAbilityDirectionalDryosaurusBite::UTIGameplayAbilityDirectionalDryosaurusBite() {
    this->BleedingChance = 0.0f;
    this->BleedingMultiplier = 0.0f;
    this->BleedingChanceF = 0.0f;
    this->BleedingChance45 = 0.0f;
    this->BleedingChance90 = 0.0f;
    this->BleedingChance135 = 0.0f;
    this->BleedingChance180 = 0.0f;
    this->Traces = 0;
    this->FrontDamageBalanceAttributeRow = TEXT("Damage.DirFront");
    this->TailDamageBalanceAttributeRow = TEXT("Damage.DirTail");
}

void UTIGameplayAbilityDirectionalDryosaurusBite::ResetDamage() {
}

