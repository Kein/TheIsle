#pragma once
#include "CoreMinimal.h"
#include "TIAINestFeedAssignment.generated.h"

class ATIDinosaurBase;

USTRUCT(BlueprintType)
struct FTIAINestFeedAssignment {
    GENERATED_BODY()
public:
    UPROPERTY()
    TObjectPtr<ATIDinosaurBase> Child;
    
    UPROPERTY()
    TObjectPtr<ATIDinosaurBase> Parent;
    
    THEISLE_API FTIAINestFeedAssignment();
};
