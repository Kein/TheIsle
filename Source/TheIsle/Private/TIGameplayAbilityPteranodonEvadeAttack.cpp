#include "TIGameplayAbilityPteranodonEvadeAttack.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityPteranodonEvadeAttack::UTIGameplayAbilityPteranodonEvadeAttack() {
    this->ActivationRequiredTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Evade")), false)});
    this->BalanceAttributeRow = TEXT("Damage.EvadeAttack");
    this->TraceTimes.Reset();
    this->TraceTimes.Add(0.2f);
    this->AllowedMovementModes.Reset();
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Falling);
    this->AllowedAbilityStates.Reset();
    this->AllowedAbilityStates.Add(EAbilityState::AS_None);
    this->AllowedAbilityStates.Add(EAbilityState::AS_SpecialAttacking);
    this->bCanFish = false;
    this->AttackMontageName = TEXT("EvadeAttack");
}

