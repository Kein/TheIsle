#pragma once
#include "CoreMinimal.h"
#include "AccessoryItemTransform.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAccessoryItemTransform {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 ContainerUID;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 AccessoryIndex;
    
    FAccessoryItemTransform();
};
