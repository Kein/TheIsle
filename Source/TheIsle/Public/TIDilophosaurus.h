#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TIDilophosaurus.generated.h"

class ATICharacterBase;

UCLASS()
class THEISLE_API ATIDilophosaurus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(Replicated)
    bool bUsesAggressiveLocomotion;
    
    UPROPERTY()
    TSet<ATICharacterBase*> HallucinatedTargets;
    
    UPROPERTY(Replicated)
    uint8 NumberOfHallucinatedTargets;
    
    UPROPERTY()
    TSet<ATICharacterBase*> FullyHallucinatedTargets;
    
public:
    ATIDilophosaurus(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION()
    void VerifyTargetsConditions();
    
    UFUNCTION(BlueprintPure)
    bool HaveAllucinationTargets() const;
    
    UFUNCTION(BlueprintPure)
    bool GetUsesAggressiveLocomotion();
    
    UFUNCTION(BlueprintPure)
    TSet<ATICharacterBase*> GetHallucinatedTargets();
    
    UFUNCTION()
    void AddHallucinationTarget(ATICharacterBase* NewTarget);
    
};
