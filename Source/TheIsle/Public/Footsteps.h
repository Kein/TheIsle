#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "Footsteps.generated.h"

class UMaterialInterface;
class UNiagaraSystem;
class UParticleSystem;
class USoundBase;

USTRUCT(BlueprintType)
struct FFootsteps : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    USoundBase* SoundCue;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    UParticleSystem* Effect;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    UNiagaraSystem* NiagaraEffect;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSoftObjectPtr<UMaterialInterface> FootprintMaterial;
    
    THEISLE_API FFootsteps();
};
