#include "TIGameplayAbilityBeipiaosaurusClaw.h"

UTIGameplayAbilityBeipiaosaurusClaw::UTIGameplayAbilityBeipiaosaurusClaw() {
    this->BleedingMultiplier = 1.75f;
    this->BalanceAttributeRow = TEXT("Damage.Claw");
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.15f);
    this->bCanPerformWhenHillSliding = true;
    this->bCanFish = false;
    this->bIsClaw = true;
    this->EndDelay = 2.0f;
    this->Beipiaosaurus = nullptr;
}

