#include "TIGameplayAbilityPteranodonEvade.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityPteranodonEvade::UTIGameplayAbilityPteranodonEvade() {
    this->ActivationOwnedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Evade")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Status.DisableRotation")), false)});
    this->AbilityState = EAbilityState::AS_SpecialAttacking;
    this->AllowedMovementModes.Reset();
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Walking);
    this->bCanPerformOnRail = false;
    this->bCanFish = false;
    this->bPlayMontage = false;
    this->bUseAttackCooldown = false;
    this->bUseSecondaryCooldown = true;
    this->bCanAttackWithoutStamina = true;
    this->EvadeMontageName = TEXT("Evade");
    this->EvadeIdleSectionName = TEXT("Idle");
    this->EvadeEndMontageName = TEXT("EvadeEnd");
    this->bDisableMovementOnLanding = true;
    this->BackwardLaunch = 750.0f;
    this->UpwardLaunch = 600.0f;
    this->JuvenileUpwardLaunchMultiplier = 1.4f;
    this->JuvenileAirGravityScale = 0.6f;
    this->LandingMovementLockDuration = 0.25f;
    this->MaxEvadeDuration = 3.0f;
}

void UTIGameplayAbilityPteranodonEvade::ReleaseLandingMovementLock() {
}

void UTIGameplayAbilityPteranodonEvade::OnMovementModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode) {
}

void UTIGameplayAbilityPteranodonEvade::LaunchBackAndUp() {
}

