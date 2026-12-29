#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIBaseProjectile.generated.h"

class UProjectileMovementComponent;
class USphereComponent;
class UStaticMeshComponent;

UCLASS()
class THEISLE_API ATIBaseProjectile : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USphereComponent> CollisionComponent;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> MeshComponent;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UProjectileMovementComponent> ProjectileMovementComponent;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bVisualDebuggingEnabled;
    
public:
    ATIBaseProjectile(const FObjectInitializer& ObjectInitializer);

};
