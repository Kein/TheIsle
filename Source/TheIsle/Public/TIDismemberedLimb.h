#pragma once
#include "CoreMinimal.h"
#include "TIGoreBase.h"
#include "Engine/NetSerialization.h"
#include "Engine/HitResult.h"
#include "TIDismemberedLimb.generated.h"

class AActor;
class ATICharacterBase;
class UPrimitiveComponent;
class UTIDismembermentProfile;

UCLASS()
class THEISLE_API ATIDismemberedLimb : public ATIGoreBase {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Replicated)
    TObjectPtr<ATICharacterBase> SourceCharacter;
    
    UPROPERTY(Replicated)
    TObjectPtr<UTIDismembermentProfile> DismembermentProfile;
    
    UPROPERTY(Replicated)
    FName PartBoneName;
    
    UPROPERTY(Replicated)
    FTransform InitialCutWorldTransform;
    
    UPROPERTY(Replicated)
    FVector_NetQuantize10 InitialLinearVelocity;
    
    UPROPERTY(Replicated)
    FVector_NetQuantize10 InitialAngularVelocityRadians;
    
    UPROPERTY(ReplicatedUsing=OnRep_DismembermentSetup)
    bool bDismembermentConfigured;
    
public:
    ATIDismemberedLimb(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION()
    void OnRep_DismembermentSetup();
    
    UFUNCTION()
    void OnDismemberedPartHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComponent, FVector NormalImpulse, const FHitResult& Hit);
    
public:
    UFUNCTION(BlueprintPure)
    bool HasSettled() const;
    
    UFUNCTION(BlueprintPure)
    FName GetDismemberedBone() const;
    
};
