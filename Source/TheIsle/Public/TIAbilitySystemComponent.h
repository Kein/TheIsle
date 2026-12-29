#pragma once
#include "CoreMinimal.h"
#include "AbilitySystemComponent.h"
#include "GameplayTagContainer.h"
#include "TIAbilitySystemComponent.generated.h"

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FCustomItemData, const FGameplayTag&, Tag, const TArray<uint8>&, Payload);

UCLASS(EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIAbilitySystemComponent : public UAbilitySystemComponent {
    GENERATED_BODY()
public:
    UPROPERTY()
    FCustomItemData OnSendItemUseCustomData;
    
    UTIAbilitySystemComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(Reliable, Server)
    void Server_SendItemUseCustomData(const FGameplayTag& Tag, const TArray<uint8>& Payload);
    
};
