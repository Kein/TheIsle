#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "AmbienceZones.generated.h"

class USoundBase;

USTRUCT(BlueprintType)
struct FAmbienceZones : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<USoundBase*> SoundCues;
    
    THEISLE_API FAmbienceZones();
};
