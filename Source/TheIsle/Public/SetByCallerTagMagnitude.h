#pragma once
#include "CoreMinimal.h"
#include "SetByCallerTagMagnitude.generated.h"

USTRUCT(BlueprintType)
struct FSetByCallerTagMagnitude {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString TagName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Value;
    
    THEISLE_API FSetByCallerTagMagnitude();
};
