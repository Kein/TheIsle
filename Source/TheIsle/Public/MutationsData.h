#pragma once
#include "CoreMinimal.h"
#include "ETIMutationTypes.h"
#include "MutationsData.generated.h"

USTRUCT(BlueprintType)
struct FMutationsData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName MutationName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName MutationDescription;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ETIMutationTypes MutationType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float EffectValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float EffectValueLife2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float EffectValueLife3;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bHasRequirement;
    
    THEISLE_API FMutationsData();
};
