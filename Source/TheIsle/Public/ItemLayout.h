#pragma once
#include "CoreMinimal.h"
#include "ItemLayout.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FItemLayout {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 SizeX;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 SizeY;
    
    FItemLayout();
};
