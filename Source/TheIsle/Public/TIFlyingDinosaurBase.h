#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "Engine/HitResult.h"
#include "TIFlyingDinosaurBase.generated.h"

class AActor;
class UAudioComponent;
class UBoxComponent;
class UPrimitiveComponent;
class UTIFlyingDinosaurMovementComponent;

UCLASS(Abstract)
class THEISLE_API ATIFlyingDinosaurBase : public ATIDinosaurBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UBoxComponent* FishDetector;
    
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FName StaminaCostHorizontal;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FName StaminaCostUpwards;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FName StaminaCostHorizontalFast;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FName StaminaCostUpwardsFast;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UTIFlyingDinosaurMovementComponent* FlyingMovement;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UAudioComponent* Wind;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FlyingBiteDelay;
    
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector FlyingCameraOffset;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float PreviousVelocityPitch;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float PitchChangeSpeed;
    
public:
    ATIFlyingDinosaurBase(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerKnockdownSelf();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnCapsuleHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    
public:
    UFUNCTION(BlueprintPure)
    float GetMutationFlyingSpeedMultiplier();
    
};
