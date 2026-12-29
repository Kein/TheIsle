#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "MutationsData.h"
#include "TIMutations.generated.h"

UCLASS(BlueprintType)
class THEISLE_API UTIMutations : public UObject {
    GENERATED_BODY()
public:
    UTIMutations();

    UFUNCTION(BlueprintPure)
    static TArray<FMutationsData> GetAllLifecycleMutations();
    
};
