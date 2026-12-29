#pragma once
#include "CoreMinimal.h"
#include "TIRuntimeGoreSurfaceAnchor.generated.h"

class UMaterialInterface;
class UParticleSystemComponent;
class UProceduralMeshComponent;

USTRUCT(BlueprintType)
struct FTIRuntimeGoreSurfaceAnchor {
    GENERATED_BODY()
public:
    UPROPERTY()
    FVector ReferencePosition;
    
    UPROPERTY()
    FVector ReferenceNormal;
    
    UPROPERTY()
    FVector ReferenceTangent;
    
    UPROPERTY()
    FVector BarycentricCoordinates;
    
    UPROPERTY()
    FIntVector TriangleSourceVertexIndices;
    
    UPROPERTY()
    TArray<int32> VertexInfluenceStarts;
    
    UPROPERTY()
    TArray<int32> BoneIndices;
    
    UPROPERTY()
    TArray<float> BoneWeights;
    
    UPROPERTY()
    TArray<FVector> InfluenceReferencePositions;
    
    UPROPERTY()
    bool bFlipTriangleNormal;
    
    UPROPERTY()
    float CavityInwardOffset;
    
    UPROPERTY()
    float ConformingCavityDepth;
    
    UPROPERTY()
    float ConformingCavityFaceting;
    
    UPROPERTY()
    float CavityWallExponent;
    
    UPROPERTY()
    float CavityChunkiness;
    
    UPROPERTY()
    float InitialCutoutRadius;
    
    UPROPERTY()
    float InitialReferenceCutoutRadius;
    
    UPROPERTY()
    float WoundAgeSeconds;
    
    UPROPERTY()
    float HealingAlpha;
    
    UPROPERTY()
    int32 HealingMaterialSeed;
    
    UPROPERTY()
    int32 LastHealingMaterialStep;
    
    UPROPERTY()
    bool bHasGoreMaterialSection;
    
    UPROPERTY()
    bool bHasScarMaterialSection;
    
    UPROPERTY()
    bool bStoppedHealingBloodDrip;
    
    UPROPERTY()
    bool bLoggedHealingComplete;
    
    UPROPERTY()
    TArray<FVector> SealReferencePositions;
    
    UPROPERTY()
    TArray<FVector> SealReferenceNormals;
    
    UPROPERTY()
    TArray<FVector> SealReferenceTangents;
    
    UPROPERTY()
    TArray<int32> SealSourceInfluenceStarts;
    
    UPROPERTY()
    TArray<int32> SealBoneIndices;
    
    UPROPERTY()
    TArray<int32> SealSourceVertexIndices;
    
    UPROPERTY()
    TArray<float> SealBoneWeights;
    
    UPROPERTY()
    TArray<FIntVector> SealVertexSources;
    
    UPROPERTY()
    TArray<FVector> SealVertexBarycentrics;
    
    UPROPERTY()
    TArray<float> SealBoundaryRatios;
    
    UPROPERTY()
    TArray<float> SealMeatNoise;
    
    UPROPERTY()
    TArray<int32> SealTriangles;
    
    UPROPERTY()
    TArray<FVector2D> SealUVs;
    
    UPROPERTY()
    TArray<FLinearColor> SealVertexColors;
    
    UPROPERTY()
    TArray<FVector> InitialSealVertices;
    
    UPROPERTY()
    TArray<FVector> InitialSealNormals;
    
    UPROPERTY()
    TArray<FVector> InitialSealTangents;
    
    UPROPERTY(Instanced)
    TObjectPtr<UProceduralMeshComponent> SurfaceSeal;
    
    UPROPERTY()
    TObjectPtr<UMaterialInterface> GoreMaterial;
    
    UPROPERTY()
    TObjectPtr<UMaterialInterface> HealedScarMaterial;
    
    UPROPERTY(Instanced)
    TObjectPtr<UProceduralMeshComponent> Cavity;
    
    UPROPERTY(Instanced)
    TObjectPtr<UParticleSystemComponent> BloodDrip;
    
    THEISLE_API FTIRuntimeGoreSurfaceAnchor();
};
