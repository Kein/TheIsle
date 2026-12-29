#pragma once
#include "CoreMinimal.h"
#include "CustomDataItem.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FCustomDataItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FString CustomName;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<uint8> Payload;
    
    FCustomDataItem();
};
