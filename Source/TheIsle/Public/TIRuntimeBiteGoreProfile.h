#pragma once
#include "CoreMinimal.h"
#include "TIRuntimeBiteGoreProfile.generated.h"

class UMaterialInterface;
class UParticleSystem;

USTRUCT(BlueprintType)
struct THEISLE_API FTIRuntimeBiteGoreProfile {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float MinimumDamageFraction;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float BaseRadius;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float MinimumRadius;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float MaximumRadius;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float DamageRadiusScale;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float CavityDepth;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float CavityWallSharpness;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float CavityChunkiness;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float SurfaceOffset;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float EdgeRoughness;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float BiteAspectRatio;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    int32 BiteToothCount;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float BiteToothDepth;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float BiteJaggedness;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float BiteVolumeDepthRatio;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float CutoutSurfaceDepthRatio;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float MorphRefreshThreshold;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    int32 RadialSegments;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    int32 MeatFlapCount;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float ChunkRadiusMultiplier;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float ChunkEjectionSpeed;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float ChunkLifetime;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    TSoftObjectPtr<UMaterialInterface> GlobalEndCapMaterial;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    bool bEnableHealing;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float HealingDelay;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float HealingDuration;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float HealedRadiusFraction;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float HealedDepthFraction;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    int32 HealingMaterialBlendSteps;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    TSoftObjectPtr<UMaterialInterface> HealedScarMaterial;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    TSoftObjectPtr<UParticleSystem> BloodBurstEffect;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    TSoftObjectPtr<UParticleSystem> BloodDripEffect;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    TSoftObjectPtr<UMaterialInterface> RuntimeCutoutSkinMaterial;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    TSoftObjectPtr<UMaterialInterface> RuntimeCutoutVertexAnimationSkinMaterial;
    
    FTIRuntimeBiteGoreProfile();
};
