#include "TIGameplayAbilityDamaging.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityDamaging::UTIGameplayAbilityDamaging() {
    this->CancelAbilitiesWithTag = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PouncedBuck")), false)});
    this->ActivationBlockedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("State.BlockAbilities")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("State.FatalWound")), false)});
    this->OwnerCharacter = nullptr;
    this->OwnerDinosaur = nullptr;
    this->bShouldApplyGoreMask = false;
    this->bShouldApplyGoreMask2 = false;
    this->FractureChance = 0.0f;
    this->FractureMultiplier = 0.0f;
    this->FractureMultiplierCurve = nullptr;
    this->BleedingChance = 1.0f;
    this->BleedingMultiplier = 1.0f;
    this->KnockdownWeightLimitMult = 0.0f;
    this->KnockdownVelocityMin = 150.0f;
    this->KnockdownLiftMin = 25.0f;
    this->KnockdownVelocityMax = 150.0f;
    this->KnockdownLiftMax = 25.0f;
    this->StaggerWeightLimitMult = 0.0f;
    this->BlockPickup = false;
    this->bCanLock = false;
    this->bRamOnLock = false;
}

bool UTIGameplayAbilityDamaging::TrySparLock(ATICharacterBase* Target, const FHitResult& Hit) {
    return false;
}

void UTIGameplayAbilityDamaging::Stagger(ATICharacterBase* Target, const FHitResult& Hit) {
}

void UTIGameplayAbilityDamaging::Knockdown(ATICharacterBase* Target, const FHitResult& Hit) {
}

float UTIGameplayAbilityDamaging::GetStaggerWeightLimitMult(ATICharacterBase* Attacker) {
    return 0;
}

float UTIGameplayAbilityDamaging::GetOwnerWeight(ATICharacterBase* OwnerOverride) {
    return 0;
}

float UTIGameplayAbilityDamaging::GetKnockdownWeightLimitMult(ATICharacterBase* Attacker) {
    return 0;
}

FVector UTIGameplayAbilityDamaging::GetKnockdownVelocity(ATICharacterBase* Attacker, ATICharacterBase* Target) {
    return {};
}

FVector UTIGameplayAbilityDamaging::GetKnockdownDirection(ATICharacterBase* Attacker, ATICharacterBase* Target) {
    return {};
}

UCurveLinearColor* UTIGameplayAbilityDamaging::GetFractureMultiplierCurve() {
    return nullptr;
}

float UTIGameplayAbilityDamaging::GetFractureMultiplier() {
    return 0;
}

float UTIGameplayAbilityDamaging::GetFractureChance() {
    return 0;
}

float UTIGameplayAbilityDamaging::GetBleedingMultiplier() {
    return 0;
}

float UTIGameplayAbilityDamaging::GetBleedingChance() {
    return 0;
}

FName UTIGameplayAbilityDamaging::GetBalanceAttributeRow(ATICharacterBase* Attacker, ATICharacterBase* Target, const FName& HitBoneName) {
    return {};
}

void UTIGameplayAbilityDamaging::DealDamage(ATICharacterBase* Target, const FHitResult& Hit, bool bRanged, bool bClaw, bool bImpale, bool bIgnoreReflection) {
}

bool UTIGameplayAbilityDamaging::CanStagger(ATICharacterBase* Attacker, ATICharacterBase* Target, const FHitResult& Hit) {
    return false;
}

bool UTIGameplayAbilityDamaging::CanKnockdown(ATICharacterBase* Attacker, ATICharacterBase* Target, const FHitResult& Hit) {
    return false;
}

