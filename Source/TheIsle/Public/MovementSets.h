#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "MovementSets.generated.h"

class UDataTable;

USTRUCT(BlueprintType)
struct FMovementSets : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UDataTable* CrouchedSteps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UDataTable* WalkingSteps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UDataTable* TrottingSteps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UDataTable* SprintSteps;
    
    THEISLE_API FMovementSets();
};
