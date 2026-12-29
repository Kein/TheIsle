#pragma once
#include "CoreMinimal.h"
#include "TIRuntimeBiteMorphRadiusDelta.h"
#include "TIRuntimeBiteSpeciesProfile.generated.h"

class USkeletalMesh;

USTRUCT(BlueprintType)
struct THEISLE_API FTIRuntimeBiteSpeciesProfile {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    FName AttackerClassName;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    TSoftObjectPtr<USkeletalMesh> SourceMesh;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    FName MeasurementBone;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float BaseMeshMouthRadius;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    TArray<FTIRuntimeBiteMorphRadiusDelta> MorphRadiusDeltas;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float RadiusMultiplier;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float MaximumVictimBodyRadiusFraction;
    
    FTIRuntimeBiteSpeciesProfile();
};
