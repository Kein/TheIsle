#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TIClimber.h"
#include "TIHypsilophodon.generated.h"

class ATICharacterBase;
class UNiagaraSystem;
class USoundBase;

UCLASS()
class THEISLE_API ATIHypsilophodon : public ATIDinosaurBase, public ITIClimber {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UNiagaraSystem* BlindEffect;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* BlindSound;
    
public:
    ATIHypsilophodon(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerBlindTarget(ATICharacterBase* Target, const FVector& HitImpact);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastBlindTarget(ATICharacterBase* Target, const FVector& HitImpact);
    
    virtual void PerformWalkingJump() override;
    virtual FVector GetJumpVelocityVector() const override;
};
