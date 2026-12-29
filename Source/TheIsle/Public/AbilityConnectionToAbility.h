#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "Templates/SubclassOf.h"
#include "AbilityConnectionToAbility.generated.h"

class UGameplayAbility;

USTRUCT(BlueprintType)
struct THEISLE_API FAbilityConnectionToAbility {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGameplayTag InputBridgeTag;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UGameplayAbility> ItemGameplayAbility;
    
    FAbilityConnectionToAbility();
};
