#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TIClimber.h"
#include "TIHerrerasaurus.generated.h"

class UTICharacterMovementComponentBase;

UCLASS()
class THEISLE_API ATIHerrerasaurus : public ATIDinosaurBase, public ITIClimber {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float UnderwaterFogClarity;
    
    UPROPERTY(BlueprintReadOnly)
    bool bIsDropAttacking;
    
    UPROPERTY(BlueprintReadOnly)
    float DropAttackVelocityZ;
    
public:
    ATIHerrerasaurus(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetDropAttackVelocityZ(float NewDropAttackVelocityZ);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void SetDropAttacking(bool bAttacking);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void KnockdownTarget(UTICharacterMovementComponentBase* MovementComponent, const float Distance, FVector LaunchDirection, bool bLaunch);
    
    UFUNCTION(BlueprintPure)
    float GetDropAttackVelocityZ();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void EnableSignalGlow(bool bEnable);
    
    virtual void PerformWalkingJump() override;
    virtual FVector GetJumpVelocityVector() const override;
};
