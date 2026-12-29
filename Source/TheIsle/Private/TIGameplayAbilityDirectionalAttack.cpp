#include "TIGameplayAbilityDirectionalAttack.h"

UTIGameplayAbilityDirectionalAttack::UTIGameplayAbilityDirectionalAttack() {
    this->AllowedMovementModes.Reset();
    this->AllowedMovementModes.Add(EMovementMode::MOVE_Walking);
    this->bCanPerformOnRail = false;
    this->bCanAttackWithoutStamina = true;
    this->bPrimaryAbility = false;
    this->DirectionalAttackMoveSpeed = 400.0f;
    this->bCanUseWhileSprinting = false;
    this->bOverrideWhenMovingForward = true;
    this->bDisableHeadtracking = true;
    this->bIsAttackDirectionAllowedF = true;
    this->SpeedMultF = 1.0f;
    this->MovementDurationF = 0.0f;
    this->MovementStartDelayF = 0.0f;
    this->EndDelayF = 0.0f;
    this->RotationRateF = 0.0f;
    this->BleedingChanceF = 1.0f;
    this->bIsAttackDirectionAllowed45 = true;
    this->SpeedMult45 = 1.0f;
    this->MovementDuration45 = 0.0f;
    this->MovementStartDelay45 = 0.0f;
    this->EndDelay45 = 0.0f;
    this->RotationRate45 = 0.0f;
    this->BleedingChance45 = 1.0f;
    this->bIsAttackDirectionAllowed90 = true;
    this->SpeedMult90 = 1.0f;
    this->MovementDuration90 = 0.0f;
    this->MovementStartDelay90 = 0.0f;
    this->EndDelay90 = 0.0f;
    this->RotationRate90 = 0.0f;
    this->BleedingChance90 = 1.0f;
    this->bIsAttackDirectionAllowed135 = true;
    this->SpeedMult135 = 1.0f;
    this->MovementDuration135 = 0.0f;
    this->MovementStartDelay135 = 0.0f;
    this->EndDelay135 = 0.0f;
    this->RotationRate135 = 0.0f;
    this->BleedingChance135 = 1.0f;
    this->bIsAttackDirectionAllowed180 = true;
    this->SpeedMult180 = 1.0f;
    this->MovementDuration180 = 0.0f;
    this->MovementStartDelay180 = 0.0f;
    this->EndDelay180 = 0.0f;
    this->RotationRate180 = 0.0f;
    this->BleedingChance180 = 1.0f;
    this->StartingControlRotation = FRotator(0.0, 0.0, 0.0);
    this->Direction = 0.0f;
    this->bRightSide = false;
    this->AttackAngle = 0.0f;
}

void UTIGameplayAbilityDirectionalAttack::StopMovement() {
}

void UTIGameplayAbilityDirectionalAttack::StartMovement(FVector SpeedRequested, float SpeedMulti) {
}

float UTIGameplayAbilityDirectionalAttack::GetAttackDirection(ATICharacterBase* Attacker) {
    return 0;
}

