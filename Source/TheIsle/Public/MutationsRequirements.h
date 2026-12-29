#pragma once
#include "CoreMinimal.h"
#include "MutationsRequirements.generated.h"

USTRUCT(BlueprintType)
struct FMutationsRequirements {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    TArray<FName> UnlockRequiredMutations;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    float FractureMovementTime;
    
    THEISLE_API FMutationsRequirements();
};
