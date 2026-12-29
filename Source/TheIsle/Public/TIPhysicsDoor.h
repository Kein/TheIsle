#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIUnlatchable.h"
#include "Engine/HitResult.h"
#include "TIPhysicsDoor.generated.h"

class UAudioComponent;
class UBoxComponent;
class UPhysicsConstraintComponent;
class UPrimitiveComponent;
class USceneComponent;
class USoundBase;
class USphereComponent;
class UStaticMeshComponent;

UCLASS()
class THEISLE_API ATIPhysicsDoor : public AActor, public ITIUnlatchable {
    GENERATED_BODY()
public:
    UPROPERTY(Instanced)
    TObjectPtr<USceneComponent> DefaultSceneRoot;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> FrameMesh;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> DoorMesh;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UPhysicsConstraintComponent> PhysicsConstraint;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UBoxComponent> BoxCollider;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USphereComponent> SphereCollider;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> MetalCreakSound;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float PushMultiplier;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere, Replicated)
    bool Blocked;
    
    UPROPERTY(Instanced)
    TObjectPtr<UAudioComponent> SpawnedSound;
    
    UPROPERTY()
    TArray<TObjectPtr<AActor>> InteractingActors;
    
    ATIPhysicsDoor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION()
    void OnSphereComponentBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION()
    void OnComponentEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnComponentBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
};
