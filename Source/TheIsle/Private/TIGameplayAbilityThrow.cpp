#include "TIGameplayAbilityThrow.h"

UTIGameplayAbilityThrow::UTIGameplayAbilityThrow() {
    this->OwnerCharacter = nullptr;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->DraggedActor = nullptr;
}

void UTIGameplayAbilityThrow::OnMovementChangedCallback(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode) {
}

void UTIGameplayAbilityThrow::OnLandedCallback(const FHitResult& Hit) {
}

void UTIGameplayAbilityThrow::OnAbilityThrowEvent() {
}

void UTIGameplayAbilityThrow::OnAbilityEnd() {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilityThrow::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

