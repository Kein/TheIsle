#pragma once
#include "CoreMinimal.h"
#include "TIAnimalBase.h"
#include "TIChicken.generated.h"

class AStaticMeshActor;
class UStaticMesh;

UCLASS()
class THEISLE_API ATIChicken : public ATIAnimalBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UStaticMesh* SpawnEggMesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FVector EggSpawnOffset;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggLifetimeSeconds;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggRollImpulse;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggUpImpulse;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggSpawnCooldownSeconds;
    
public:
    ATIChicken(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(Reliable, Server)
    void ServerSpawnEgg();
    
    UFUNCTION(NetMulticast, Reliable)
    void MulticastInitializeSpawnedEgg(AStaticMeshActor* EggActor, UStaticMesh* EggMesh);
    
};
