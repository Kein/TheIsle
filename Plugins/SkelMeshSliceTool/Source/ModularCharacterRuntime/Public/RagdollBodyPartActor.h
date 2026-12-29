#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/HitResult.h"
#include "RagdollBodyPartActor.generated.h"

class UMaterialInterface;
class UPrimitiveComponent;
class USkeletalMeshComponent;

UCLASS()
class MODULARCHARACTERRUNTIME_API ARagdollBodyPartActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    USkeletalMeshComponent* BodyPartMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UMaterialInterface* BloodSplatMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UMaterialInterface* BloodPoolMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float BloodSpawnThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float RollingBloodInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float BloodPoolGrowthRate;
    
    ARagdollBodyPartActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION()
    void OnBodyPartHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    
};
