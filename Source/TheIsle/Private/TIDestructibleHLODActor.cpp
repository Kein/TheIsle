#include "TIDestructibleHLODActor.h"

ATIDestructibleHLODActor::ATIDestructibleHLODActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultInstanceMatchDistance = 100.0f;
    this->bForceInstanceComponentsMovable = true;
    this->bRemoveInstances = false;
    this->HiddenInstanceScale = 0.0f;
}

bool ATIDestructibleHLODActor::ApplyKnockedDownStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation, FVector FallDirection, float MatchDistance) {
    return false;
}

bool ATIDestructibleHLODActor::ApplyDestroyedStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation, float MatchDistance) {
    return false;
}

