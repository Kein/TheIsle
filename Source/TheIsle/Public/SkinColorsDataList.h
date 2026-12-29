#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "PatternColorsDataList.h"
#include "SkinColorsDataList.generated.h"

USTRUCT(BlueprintType)
struct FSkinColorsDataList : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FString, FPatternColorsDataList> SpeciePatterns;
    
    THEISLE_API FSkinColorsDataList();
};
