#include "TIDestructibleHLODSubsystem.h"

UTIDestructibleHLODSubsystem::UTIDestructibleHLODSubsystem() {
    this->LocationQuantization = 1.0f;
    this->HLODBoundsPadding = 500.0f;
    this->DefaultInstanceMatchDistance = 100.0f;
    this->bForceInstanceComponentsMovable = true;
    this->SessionStateSpatialBucketSize = 100000.0f;
}

bool UTIDestructibleHLODSubsystem::RegisterKnockedDownStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation, FVector FallDirection) {
    return false;
}

bool UTIDestructibleHLODSubsystem::RegisterDestroyedStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation) {
    return false;
}

