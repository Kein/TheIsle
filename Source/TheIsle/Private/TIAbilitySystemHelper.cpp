#include "TIAbilitySystemHelper.h"

UTIAbilitySystemHelper::UTIAbilitySystemHelper() {
}

FName UTIAbilitySystemHelper::GetLastTagName(FGameplayTag Tag) {
    return {};
}

TArray<FGameplayAttribute> UTIAbilitySystemHelper::GetGameplayAttributes() {
    return {};
}

TArray<TSubclassOf<UGameplayAbility>> UTIAbilitySystemHelper::GetBasicAttackAbilities(const UAbilitySystemComponent* AbilitySystem) {
    return {};
}

TArray<TSubclassOf<UGameplayAbility>> UTIAbilitySystemHelper::GetAbilities(const UAbilitySystemComponent* AbilitySystem) {
    return {};
}

UActorComponent* UTIAbilitySystemHelper::FindDefaultComponentByClass(const TSubclassOf<AActor> InActorClass, const TSubclassOf<UActorComponent> InComponentClass) {
    return nullptr;
}

