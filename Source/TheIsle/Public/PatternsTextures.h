#pragma once
#include "CoreMinimal.h"
#include "PatternsTextures.generated.h"

class UTexture;

USTRUCT(BlueprintType)
struct FPatternsTextures {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UTexture* AdultTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UTexture* JuvenileTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UTexture* HatchlingTexture;
    
    THEISLE_API FPatternsTextures();
};
