#pragma once
#include "CoreMinimal.h"
#include "SkinSamplesColorsData.h"
#include "PatternColorsDataList.generated.h"

USTRUCT(BlueprintType)
struct FPatternColorsDataList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FString, FSkinSamplesColorsData> Theme;
    
    THEISLE_API FPatternColorsDataList();
};
