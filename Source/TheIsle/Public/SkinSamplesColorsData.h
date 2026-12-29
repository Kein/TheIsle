#pragma once
#include "CoreMinimal.h"
#include "SkinSectionsColors.h"
#include "SkinSamplesColorsData.generated.h"

USTRUCT(BlueprintType)
struct FSkinSamplesColorsData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FString, FSkinSectionsColors> ColorsBySection;
    
    THEISLE_API FSkinSamplesColorsData();
};
