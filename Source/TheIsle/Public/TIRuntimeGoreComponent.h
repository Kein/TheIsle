#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "TIRuntimeGoreSurfaceAnchor.h"
#include "TIRuntimeGoreComponent.generated.h"

class ATICharacterBase;
class ATIRuntimeGoreChunk;
class UMaterialInstanceDynamic;
class UMaterialInterface;

UCLASS(BlueprintType, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIRuntimeGoreComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Transient)
    TArray<FTIRuntimeGoreSurfaceAnchor> SurfaceAnchors;
    
    UPROPERTY(Transient)
    TArray<TObjectPtr<ATIRuntimeGoreChunk>> ActiveChunks;
    
    UPROPERTY(Transient)
    TArray<FVector> SkinCutoutCenters;
    
    UPROPERTY(Transient)
    TArray<float> SkinCutoutRadii;
    
    UPROPERTY(Transient)
    TArray<FVector> SkinCutoutNormals;
    
    UPROPERTY(Transient)
    TArray<FVector> SkinCutoutTangents;
    
    UPROPERTY(Transient)
    TArray<float> SkinCutoutShapePhases;
    
    UPROPERTY(Transient)
    TObjectPtr<UMaterialInstanceDynamic> CutoutMaterialInstance;
    
    UPROPERTY(Transient)
    TObjectPtr<UMaterialInterface> OriginalBodyMaterial;
    
    UPROPERTY(Transient)
    int32 WoundRandomSalt;
    
    UPROPERTY(Transient)
    uint32 WoundSequence;
    
public:
    UTIRuntimeGoreComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ClearRuntimeWounds();
    
    UFUNCTION(BlueprintCallable)
    bool ApplyBiteWound(ATICharacterBase* Attacker, const FVector& ImpactPoint, const FVector& ImpactNormal, FName HitBone, float Damage, bool bForce);
    
};
