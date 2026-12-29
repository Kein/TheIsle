#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "AbilitiesAnimData.generated.h"

class UAnimMontage;

USTRUCT(BlueprintType)
struct FAbilitiesAnimData : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<FName, UAnimMontage*> AbilitiesMontages;
    
    THEISLE_API FAbilitiesAnimData();
};
