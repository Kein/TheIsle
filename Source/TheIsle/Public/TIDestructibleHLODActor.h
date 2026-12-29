#pragma once
#include "CoreMinimal.h"
#include "WorldPartition/HLOD/HLODActor.h"
#include "TIDestructibleHLODActor.generated.h"

class UStaticMesh;

UCLASS()
class THEISLE_API ATIDestructibleHLODActor : public AWorldPartitionHLOD {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    float DefaultInstanceMatchDistance;
    
    UPROPERTY(EditDefaultsOnly)
    bool bForceInstanceComponentsMovable;
    
    UPROPERTY(EditDefaultsOnly)
    bool bRemoveInstances;
    
    UPROPERTY(EditDefaultsOnly)
    float HiddenInstanceScale;
    
public:
    ATIDestructibleHLODActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    bool ApplyKnockedDownStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation, FVector FallDirection, float MatchDistance);
    
    UFUNCTION(BlueprintCallable)
    bool ApplyDestroyedStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation, float MatchDistance);
    
};
