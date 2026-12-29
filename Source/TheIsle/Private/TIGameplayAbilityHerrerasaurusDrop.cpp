#include "TIGameplayAbilityHerrerasaurusDrop.h"

UTIGameplayAbilityHerrerasaurusDrop::UTIGameplayAbilityHerrerasaurusDrop() {
    this->ReplicationPolicy = EGameplayAbilityReplicationPolicy::ReplicateYes;
    this->BleedingMultiplier = 3.0f;
    this->KnockdownWeightLimitMult = 1.0f;
    this->StaggerWeightLimitMult = 1.5f;
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.1f);
    this->bCanFish = false;
    this->bPlayMontage = false;
    this->bLoopDamage = true;
    this->bUseAttackCooldown = false;
    this->Herrerasaurus = nullptr;
    this->AttackMontageName = TEXT("DropAttack");
}

void UTIGameplayAbilityHerrerasaurusDrop::SubsribeToRelease(float PressDelay) {
}

void UTIGameplayAbilityHerrerasaurusDrop::PlayMontage_Implementation() {
}

void UTIGameplayAbilityHerrerasaurusDrop::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityHerrerasaurusDrop::OnAnimationFinished() {
}

void UTIGameplayAbilityHerrerasaurusDrop::FinishDrop() {
}

