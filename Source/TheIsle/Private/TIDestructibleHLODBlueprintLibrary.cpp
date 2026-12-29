#include "TIDestructibleHLODBlueprintLibrary.h"

UTIDestructibleHLODBlueprintLibrary::UTIDestructibleHLODBlueprintLibrary() {
}

bool UTIDestructibleHLODBlueprintLibrary::RegisterKnockedDownStaticMeshComponent(UObject* WorldContextObject, UStaticMeshComponent* StaticMeshComponent, FVector FallDirection) {
    return false;
}

bool UTIDestructibleHLODBlueprintLibrary::RegisterKnockedDownStaticMeshAtLocation(UObject* WorldContextObject, UStaticMesh* StaticMesh, FVector WorldLocation, FVector FallDirection) {
    return false;
}

bool UTIDestructibleHLODBlueprintLibrary::RegisterKnockedDownInstancedStaticMeshInstance(UObject* WorldContextObject, UInstancedStaticMeshComponent* InstancedComponent, int32 InstanceIndex, FVector FallDirection) {
    return false;
}

bool UTIDestructibleHLODBlueprintLibrary::RegisterDestroyedStaticMeshComponent(UObject* WorldContextObject, UStaticMeshComponent* StaticMeshComponent) {
    return false;
}

bool UTIDestructibleHLODBlueprintLibrary::RegisterDestroyedStaticMeshAtLocation(UObject* WorldContextObject, UStaticMesh* StaticMesh, FVector WorldLocation) {
    return false;
}

bool UTIDestructibleHLODBlueprintLibrary::RegisterDestroyedInstancedStaticMeshInstance(UObject* WorldContextObject, UInstancedStaticMeshComponent* InstancedComponent, int32 InstanceIndex) {
    return false;
}

