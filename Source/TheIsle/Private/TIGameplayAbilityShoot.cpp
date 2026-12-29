#include "TIGameplayAbilityShoot.h"

UTIGameplayAbilityShoot::UTIGameplayAbilityShoot() {
    this->BalanceAttributeRow = TEXT("Damage.Shoot");
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.0f);
    this->bCanPerformInMud = true;
    this->bIsRanged = true;
    this->BulletsPerShot = 1;
    this->BulletsSpread = 1.0f;
    this->MinimumRecoil = 1.0f;
    this->RandomRecoil = 0.2f;
    this->SidewaysRecoil = 1.0f;
    this->FireDistance = 5000.0f;
    this->Human = nullptr;
}

void UTIGameplayAbilityShoot::OnInputReleased(float HeldTime) {
}

