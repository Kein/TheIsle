#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TIPowerSwingDinosaur.generated.h"

UCLASS()
class THEISLE_API ATIPowerSwingDinosaur : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float TailChargeStartDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float TailChargeEndDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Replicated)
    uint8 bIsChargingTail: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Replicated)
    uint8 bIsTailCharged: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Replicated)
    uint8 bIsEndingTailCharge: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bCanComboFromPowerSwing: 1;
    
public:
    ATIPowerSwingDinosaur(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetTailCharged(bool bNewTailCharged);
    
    UFUNCTION(BlueprintCallable)
    void SetEndingTailCharge(bool bNewEndingTailCharge);
    
    UFUNCTION(BlueprintCallable)
    void SetChargingTail(bool bNewChargingTail);
    
    UFUNCTION(BlueprintCallable)
    void SetCanComboFromPowerSwing(bool bNewCanComboFromPowerSwing);
    
    UFUNCTION(BlueprintPure)
    bool IsTailCharged();
    
    UFUNCTION(BlueprintPure)
    bool IsEndingTailCharge();
    
    UFUNCTION(BlueprintPure)
    bool IsChargingTail();
    
    UFUNCTION(BlueprintPure)
    float GetTailChargeStartDuration();
    
    UFUNCTION(BlueprintPure)
    float GetTailChargeEndDuration();
    
    UFUNCTION(BlueprintPure)
    float CanComboFromPowerSwing();
    
};
