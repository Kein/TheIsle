#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "TIDestructibleHLODSubsystem.generated.h"

class UStaticMesh;

UCLASS(BlueprintType)
class THEISLE_API UTIDestructibleHLODSubsystem : public UTickableWorldSubsystem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    float LocationQuantization;
    
    UPROPERTY(EditDefaultsOnly)
    float HLODBoundsPadding;
    
    UPROPERTY(EditDefaultsOnly)
    float DefaultInstanceMatchDistance;
    
    UPROPERTY(EditDefaultsOnly)
    bool bForceInstanceComponentsMovable;
    
    UPROPERTY(EditDefaultsOnly)
    float SessionStateSpatialBucketSize;
    
public:
    UTIDestructibleHLODSubsystem();

    UFUNCTION(BlueprintCallable)
    bool RegisterKnockedDownStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation, FVector FallDirection);
    
    UFUNCTION(BlueprintCallable)
    bool RegisterDestroyedStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation);
    
    virtual TStatId GetStatId() const override { RETURN_QUICK_DECLARE_CYCLE_STAT(UTIDestructibleHLODSubsystem, STATGROUP_Tickables); }
};
