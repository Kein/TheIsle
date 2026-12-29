#pragma once
#include "CoreMinimal.h"
#include "TITreeKnockdownSettings.generated.h"

class UFoliageType;
class UNiagaraSystem;
class USoundBase;
class UStaticMesh;

USTRUCT(BlueprintType)
struct THEISLE_API FTITreeKnockdownSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<UStaticMesh> StaticMesh;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<UFoliageType> FoliageType;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float MinInstanceScale;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float MaxInstanceScale;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinimumWeight;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MaximumWeight;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinimumSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MaximumSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinimumWeightIgnoreSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MaximumWeightIgnoreSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<USoundBase> KnockdownSound;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FallDurationSeconds;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<USoundBase> GroundImpactSound;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<UNiagaraSystem> FallingLeavesVfx;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<UNiagaraSystem> GroundImpactVfx;
    
    FTITreeKnockdownSettings();
};
