#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TICarnotaurus.generated.h"

UCLASS()
class THEISLE_API ATICarnotaurus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    float ChargeStartTime;
    
public:
    ATICarnotaurus(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetChargeStartTime(float NewChargeStartTime);
    
    UFUNCTION(BlueprintPure)
    float GetChargeStartTime();
    
};
