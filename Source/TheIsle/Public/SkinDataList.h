#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "PatternDataList.h"
#include "SkinDataList.generated.h"

USTRUCT(BlueprintType)
struct FSkinDataList : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FString, FPatternDataList> SpeciePatterns;
    
    THEISLE_API FSkinDataList();
};
