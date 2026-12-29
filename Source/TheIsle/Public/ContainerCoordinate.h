#pragma once
#include "CoreMinimal.h"
#include "ContainerCoordinate.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FContainerCoordinate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 X;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 Y;
    
    FContainerCoordinate();
};
