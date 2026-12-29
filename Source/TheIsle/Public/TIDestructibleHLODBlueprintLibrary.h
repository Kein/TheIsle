#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "TIDestructibleHLODBlueprintLibrary.generated.h"

class UInstancedStaticMeshComponent;
class UObject;
class UStaticMesh;
class UStaticMeshComponent;

UCLASS(BlueprintType)
class THEISLE_API UTIDestructibleHLODBlueprintLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UTIDestructibleHLODBlueprintLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool RegisterKnockedDownStaticMeshComponent(UObject* WorldContextObject, UStaticMeshComponent* StaticMeshComponent, FVector FallDirection);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool RegisterKnockedDownStaticMeshAtLocation(UObject* WorldContextObject, UStaticMesh* StaticMesh, FVector WorldLocation, FVector FallDirection);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool RegisterKnockedDownInstancedStaticMeshInstance(UObject* WorldContextObject, UInstancedStaticMeshComponent* InstancedComponent, int32 InstanceIndex, FVector FallDirection);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool RegisterDestroyedStaticMeshComponent(UObject* WorldContextObject, UStaticMeshComponent* StaticMeshComponent);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool RegisterDestroyedStaticMeshAtLocation(UObject* WorldContextObject, UStaticMesh* StaticMesh, FVector WorldLocation);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool RegisterDestroyedInstancedStaticMeshInstance(UObject* WorldContextObject, UInstancedStaticMeshComponent* InstancedComponent, int32 InstanceIndex);
    
};
