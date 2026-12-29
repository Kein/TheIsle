#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "SkinSectionsColors.h"
#include "PatternsTextures.h"
#include "SkinSectionsDataList.generated.h"

USTRUCT(BlueprintType)
struct FSkinSectionsDataList : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FString, FSkinSectionsColors> ColorsBySection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FPatternsTextures> Patterns;
    
    THEISLE_API FSkinSectionsDataList();
};
