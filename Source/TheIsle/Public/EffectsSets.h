#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EffectsSets.generated.h"

class UDataTable;

USTRUCT(BlueprintType)
struct FEffectsSets : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UDataTable* EffectsDTs;
    
    THEISLE_API FEffectsSets();
};
