#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Templates/SubclassOf.h"
#include "Engine/HitResult.h"
#include "TIProjectile.generated.h"

class ATICharacterBase;
class UBoxComponent;
class UGameplayEffect;
class UPrimitiveComponent;
class UProjectileMovementComponent;
class USphereComponent;

UCLASS()
class THEISLE_API ATIProjectile : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> HitGameplayEffect;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Instanced)
    UBoxComponent* Collider;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Instanced)
    USphereComponent* CharacterDetector;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Instanced)
    UProjectileMovementComponent* ProjectileMovement;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float DestructionDelay;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<ATICharacterBase*> OverlappedCharacters;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MaxServerHitDistanceGrace;
    
public:
    ATIProjectile(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable)
    void OnDetectorOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
public:
    UFUNCTION(BlueprintPure)
    UProjectileMovementComponent* GetProjectileMovement();
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void FinishMovementServer(const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void FinishMovementMulticast();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DisableEffects();
    
    UFUNCTION(BlueprintNativeEvent, BlueprintPure)
    bool CanHit(const FHitResult& Hit, ATICharacterBase* Target);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ApplyHitEffect(const FHitResult& Hit);
    
};
