#include "TIGameplayAbilityBaryonyxDefensiveCounter.h"

UTIGameplayAbilityBaryonyxDefensiveCounter::UTIGameplayAbilityBaryonyxDefensiveCounter() {
    this->BalanceAttributeRow = TEXT("Damage.DefensiveCounter");
    this->bCanPerformInMud = true;
    this->bIsUsedInDefensiveStance = true;
    this->EndDelay = 2.0f;
    this->MontageName = TEXT("DefensiveCounter");
}

