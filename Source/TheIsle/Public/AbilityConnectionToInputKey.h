#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "InputCoreTypes.h"
#include "AbilityConnectionToInputKey.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAbilityConnectionToInputKey {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGameplayTag InputBridgeTag_Activate;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FKey ItemGameplayKey;
    
    FAbilityConnectionToInputKey();
};
