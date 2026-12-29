#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "SkinSamplesData.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct FSkinSamplesData : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FString, TSoftObjectPtr<UTexture2D>> ColorsBySection;
    
    THEISLE_API FSkinSamplesData();
};
