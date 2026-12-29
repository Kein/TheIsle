#include "TIGameplayAbilityClimberJump.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityClimberJump::UTIGameplayAbilityClimberJump() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->NetExecutionPolicy = EGameplayAbilityNetExecutionPolicy::LocalOnly;
    this->ActivationBlockedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("State.UIBlockAbilities")), false)});
    this->bJumpOnRelease = false;
    this->Dinosaur = nullptr;
    this->Movement = nullptr;
}

void UTIGameplayAbilityClimberJump::Jump(float TimeHeld) {
}

