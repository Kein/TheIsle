#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "SkinSamplesData.h"
#include "PatternsTextures.h"
#include "PatternDataList.generated.h"

USTRUCT(BlueprintType)
struct FPatternDataList : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FString, FSkinSamplesData> Theme;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FPatternsTextures Pattern;
    
    THEISLE_API FPatternDataList();
};
