#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "Vocals.generated.h"

class UCurveFloat;
class UParticleSystem;
class USoundBase;

USTRUCT(BlueprintType)
struct FVocals : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    USoundBase* VocalSoundCue;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    UParticleSystem* VocalEffect;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    UCurveFloat* VocalCurve;
    
    THEISLE_API FVocals();
};
