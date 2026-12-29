#pragma once
#include "CoreMinimal.h"
#include "MutationsAvailable.generated.h"

USTRUCT(BlueprintType)
struct FMutationsAvailable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName MutationName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float EffectValue;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float EffectValueLife2;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float EffectValueLife3;
    
    THEISLE_API FMutationsAvailable();
};
