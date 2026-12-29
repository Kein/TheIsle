#include "TIGameplayAbilityMaiaStomp.h"

UTIGameplayAbilityMaiaStomp::UTIGameplayAbilityMaiaStomp() {
    this->BleedingChance = 0.0f;
    this->KnockdownWeightLimitMult = 0.267f;
    this->StaggerWeightLimitMult = 0.534f;
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.3f);
    this->TraceTimes.Add(0.36f);
    this->TraceTimes.Add(0.42f);
    this->TraceTimes.Add(0.48f);
    this->TraceTimes.Add(0.6f);
    this->bCanPerformWhenSliding = false;
    this->bCanFish = false;
    this->bCanHitFruit = true;
    this->bBeginOnHold = true;
    this->FirstBalanceAttributeRow = TEXT("Damage.StompFirst");
    this->SecondBalanceAttributeRow = TEXT("Damage.StompSecond");
    this->Maiasaura = nullptr;
}

void UTIGameplayAbilityMaiaStomp::EnableStrongDamage() {
}

