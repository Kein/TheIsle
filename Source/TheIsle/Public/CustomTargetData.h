#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "CustomTargetData.generated.h"

USTRUCT(BlueprintType)
struct FCustomTargetData : public FGameplayAbilityTargetData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite)
    FVector CustomVectorData;
    
    UPROPERTY(BlueprintReadWrite)
    bool CustomBoolData;
    
    UPROPERTY(BlueprintReadWrite)
    TArray<uint8> CustomData;
    
    THEISLE_API FCustomTargetData();
};
