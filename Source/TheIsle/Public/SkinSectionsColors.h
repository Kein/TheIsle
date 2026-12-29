#pragma once
#include "CoreMinimal.h"
#include "SkinSectionsColors.generated.h"

USTRUCT(BlueprintType)
struct FSkinSectionsColors {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FLinearColor> Colors;
    
    THEISLE_API FSkinSectionsColors();
};
