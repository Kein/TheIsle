#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Templates/SubclassOf.h"
#include "TISpearingFish.generated.h"

class ATICharacterBase;
class ATIGoreBase;
class UProjectileMovementComponent;
class USkeletalMeshComponent;
class USphereComponent;

UCLASS()
class THEISLE_API ATISpearingFish : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Instanced)
    USkeletalMeshComponent* Mesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> FishClass;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Replicated)
    float MovementSpeed;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    FVector TargetLocation;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATICharacterBase* Character;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector StartLocation;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsFleeing;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    USphereComponent* DetectionSphere;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UProjectileMovementComponent* ProjectileMovement;
    
public:
    ATISpearingFish(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void StartFleeing();
    
    UFUNCTION(BlueprintCallable)
    void SetTargetLocation(FVector NewTargetLocation);
    
    UFUNCTION(BlueprintCallable)
    void SetCharacter(ATICharacterBase* NewCharacter);
    
    UFUNCTION(BlueprintPure)
    TSubclassOf<ATIGoreBase> GetFishClass();
    
    UFUNCTION(BlueprintCallable)
    void EnableHighlight();
    
    UFUNCTION(BlueprintCallable)
    void DisableHighlight();
    
};
