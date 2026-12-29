#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "ETIEggType.h"
#include "Templates/SubclassOf.h"
#include "EggClassesPerType.generated.h"

class ATIGoreBase;

USTRUCT(BlueprintType)
struct FEggClassesPerType : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<ETIEggType, TSubclassOf<ATIGoreBase>> EggClassesPerType;
    
    THEISLE_API FEggClassesPerType();
};
