#include "TIAbilitySystemComponent.h"

UTIAbilitySystemComponent::UTIAbilitySystemComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UTIAbilitySystemComponent::Server_SendItemUseCustomData_Implementation(const FGameplayTag& Tag, const TArray<uint8>& Payload) {
}

