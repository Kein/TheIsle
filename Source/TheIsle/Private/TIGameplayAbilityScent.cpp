#include "TIGameplayAbilityScent.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityScent::UTIGameplayAbilityScent() {
    this->bReplicateInputDirectly = true;
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->ActivationBlockedTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("State.UIBlockAbilities")), false)});
    this->OwnerCharacter = nullptr;
    this->FullRangeScentTime = 10.0f;
    this->ScentLingerDuration = 3.0f;
    this->ScentRadiusStationary = 40000.0f;
    this->ScentRadiusMoving = 15000.0f;
    this->bCanScentWhileMoving = true;
    this->bCanScentWhileSwimming = false;
    this->MinimumScentTimeDifference = 1.0f;
    this->UpdateTime = 0.1f;
    this->InputHeldTime = 0.0f;
    this->StationaryTime = 0.0f;
    this->RemainingLingerTime = 0.0f;
    this->LastScentTime = 0.0f;
    this->ScentRange = 0.0f;
    this->SpeciesOrMassZone = nullptr;
    this->JuvenileZone = nullptr;
    this->CarnivoreJuvenileZone = nullptr;
    this->PlayerZone = nullptr;
    this->MovementComponent = nullptr;
    this->RepeatTask = nullptr;
    this->TickTask = nullptr;
    this->bShouldScentPlants = false;
}

void UTIGameplayAbilityScent::UpdateMigration() {
}

void UTIGameplayAbilityScent::TraceForScentables() {
}

void UTIGameplayAbilityScent::HideEffects() {
}

bool UTIGameplayAbilityScent::CanScentUnderwater() {
    return false;
}

void UTIGameplayAbilityScent::AbilityTick(int32 ActionNumber) {
}

