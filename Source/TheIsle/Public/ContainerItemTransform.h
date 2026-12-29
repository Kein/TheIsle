#pragma once
#include "CoreMinimal.h"
#include "ContainerCoordinate.h"
#include "ContainerItemTransform.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FContainerItemTransform {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 ContainerUID;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 ContainerIndex;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FContainerCoordinate ContainerCoordinate;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsStandardRotation;
    
    FContainerItemTransform();
};
