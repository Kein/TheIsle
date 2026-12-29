#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Engine/EngineTypes.h"
#include "Engine/HitResult.h"
#include "TIGameplayAbilitySkim.generated.h"

class AActor;
class ATIFishSchool;
class ATIFlyingDinosaurBase;
class ATIPlayerController;
class UAbilityTask_WaitDelay;
class UPrimitiveComponent;
class UTIFlyingDinosaurMovementComponent;

UCLASS()
class THEISLE_API UTIGameplayAbilitySkim : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float FishingActivationDelay;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float FishDetectionClearDelay;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATIFlyingDinosaurBase* Flyer;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient, VisibleAnywhere)
    UTIFlyingDinosaurMovementComponent* FlyerMovement;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATIPlayerController* PlayerController;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATIFishSchool* DetectedFish;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    UAbilityTask_WaitDelay* FishingDelayTask;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    UAbilityTask_WaitDelay* FishDetectionClearTask;
    
public:
    UTIGameplayAbilitySkim();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateAbilityState(float DeltaSeconds);
    
    UFUNCTION(BlueprintCallable)
    void OnMovementModeChange(TEnumAsByte<EMovementMode> NewMovementMode);
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnAnimationBlendOut();
    
    UFUNCTION(BlueprintCallable)
    void EnableFishing();
    
    UFUNCTION(BlueprintCallable)
    void DetectFish(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION()
    void ClearDetectedFish();
    
};
