#pragma once
#include "CoreMinimal.h"
#include "TIAttributeSetBase.h"
#include "AttributeSet.h"
#include "TIAttributeSetDinosaur.generated.h"

UCLASS()
class THEISLE_API UTIAttributeSetDinosaur : public UTIAttributeSetBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, ReplicatedUsing=OnRep_AttackPower)
    FGameplayAttributeData AttackPower;
    
    UPROPERTY(BlueprintReadOnly)
    FGameplayAttributeData OriginalAttackPower;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    FGameplayAttributeData DefensePower;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    FGameplayAttributeData SparCharges;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    FGameplayAttributeData MaxSparCharges;
    
    UTIAttributeSetDinosaur();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION()
    virtual void OnRep_AttackPower();
    
};
