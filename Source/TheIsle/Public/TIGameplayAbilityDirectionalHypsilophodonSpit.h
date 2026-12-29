#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "Engine/HitResult.h"
#include "TIGameplayAbilityDirectionalHypsilophodonSpit.generated.h"

class ATICharacterBase;
class UParticleSystem;
class UParticleSystemComponent;
class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalHypsilophodonSpit : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    UParticleSystem* AimParticleSystem;
    
    UPROPERTY(Instanced, VisibleAnywhere)
    UParticleSystemComponent* AimParticleSystemComponent;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    UTITickTask* TickTask;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATICharacterBase* Target;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FHitResult TargetHit;
    
public:
    UTIGameplayAbilityDirectionalHypsilophodonSpit();

protected:
    UFUNCTION(BlueprintCallable)
    void TraceForTarget(float DeltaSeconds);
    
};
