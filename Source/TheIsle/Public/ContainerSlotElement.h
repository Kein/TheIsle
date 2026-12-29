#pragma once
#include "CoreMinimal.h"
#include "ContainerSlotElement.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FContainerSlotElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 SizeX;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 SizeY;
    
    FContainerSlotElement();
};
