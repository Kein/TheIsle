#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EnvironmentEffects.generated.h"

class UNiagaraSystem;

USTRUCT(BlueprintType)
struct FEnvironmentEffects : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UNiagaraSystem* EnvironmentEffects;
    
    THEISLE_API FEnvironmentEffects();
};
