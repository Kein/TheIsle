#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurMovementComponent.h"
#include "Engine/TimerHandle.h"
#include "TIHypsilophodonMovementComponent.generated.h"

UCLASS(ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIHypsilophodonMovementComponent : public UTIDinosaurMovementComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MaxJumpPressDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HighJumpMultiplier;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float JumpPressTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float StaminaToRegenerate;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float StaminaRegenerationRate;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle StaminaRegenerationHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bWantsToJump;
    
public:
    UTIHypsilophodonMovementComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ZeroJumpTimeServer();
    
protected:
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable, WithValidation)
    void ZeroJumpTimeMulticast();
    
public:
    UFUNCTION(BlueprintCallable)
    void ZeroJumpTime();
    
    UFUNCTION(BlueprintCallable)
    void SetWantsToJump(bool bNewWantsToJump);
    
    UFUNCTION(BlueprintCallable)
    void SetStaminaToRegenerate(float NewStaminaToRegenerate);
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerJump(float JumpCharge);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerCancelStaminaRegen();
    
    UFUNCTION(BlueprintCallable)
    void RegenerateStamina();
    
public:
    UFUNCTION(BlueprintCallable)
    void PrepareJump();
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void InitiateJumpTimeServer();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void InitiateJumpTimeMulticast();
    
public:
    UFUNCTION(BlueprintPure)
    float GetJumpPressTime() const;
    
    UFUNCTION(BlueprintPure)
    float GetJumpCharge();
    
    UFUNCTION(BlueprintPure)
    float GetCurrentChargeJumpVelocityZ(float JumpCharge);
    
};
