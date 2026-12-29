#pragma once
#include "CoreMinimal.h"
#include "EEquipmentSlot.h"
#include "GameplayTagContainer.h"
#include "ContextInventoryGrantTag.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FContextInventoryGrantTag {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    EEquipmentSlot WhenInSlot;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<FGameplayTag> GrantTags;
    
    FContextInventoryGrantTag();
};
