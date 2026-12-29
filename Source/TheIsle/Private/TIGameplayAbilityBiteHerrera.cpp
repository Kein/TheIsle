#include "TIGameplayAbilityBiteHerrera.h"

UTIGameplayAbilityBiteHerrera::UTIGameplayAbilityBiteHerrera() {
    this->KnockdownWeightLimitMult = 1.0f;
    this->StaggerWeightLimitMult = 1.5f;
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.1f);
    this->EndDelay = 5.0f;
    this->Herrerasaurus = nullptr;
    this->KnockdownDamageBalanceAttributeRow = TEXT("Damage.DropKnockdown");
    this->StaggerDamageBalanceAttributeRow = TEXT("Damage.DropStagger");
    this->DropBleedingMultiplier = 3.0f;
    this->bUseLatchAttackLeft = false;
    this->bUseLatchAttackRight = false;
    this->bUseLatchAttackUp = false;
    this->bUseFallingAttack = false;
}

