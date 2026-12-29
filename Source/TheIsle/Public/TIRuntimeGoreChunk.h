#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIRuntimeGoreChunk.generated.h"

class UProceduralMeshComponent;
class USphereComponent;

UCLASS(Transient)
class THEISLE_API ATIRuntimeGoreChunk : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Instanced)
    TObjectPtr<USphereComponent> Collision;
    
    UPROPERTY(Instanced)
    TObjectPtr<UProceduralMeshComponent> Mesh;
    
public:
    ATIRuntimeGoreChunk(const FObjectInitializer& ObjectInitializer);

};
