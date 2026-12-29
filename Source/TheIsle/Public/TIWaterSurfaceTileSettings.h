#pragma once
#include "CoreMinimal.h"
#include "TIWaterSurfaceTileSettings.generated.h"

class UStaticMesh;

USTRUCT(BlueprintType)
struct FTIWaterSurfaceTileSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bEnabled;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bCullAgainstLandscape;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinTileSize;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MaxTileSize;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 SamplesPerTile;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LakeOwnershipHeightTolerance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float OceanSurfaceOffset;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RiverHeightTolerance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RiverBlendHeightTolerance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RiverFadeLength;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RiverEdgeTileSize;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RiverEdgeSurfaceOffset;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSoftObjectPtr<UStaticMesh> TileMesh;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName TemplateComponentName;
    
    THEISLE_API FTIWaterSurfaceTileSettings();
};
