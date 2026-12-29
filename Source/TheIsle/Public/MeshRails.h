#pragma once
#include "CoreMinimal.h"
#include "MeshRails.generated.h"

class UStaticMesh;

USTRUCT(BlueprintType)
struct FMeshRails {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftObjectPtr<UStaticMesh> Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FVector> Locations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FRotator> Rotations;
    
    THEISLE_API FMeshRails();
};
