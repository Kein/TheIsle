#pragma once
#include "CoreMinimal.h"
#include "TIGoreBase.h"
#include "TIClam.generated.h"

class UAnimSequence;

UCLASS()
class THEISLE_API ATIClam : public ATIGoreBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UAnimSequence* OpenAnimSequence;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, ReplicatedUsing=OnRep_bIsOpen)
    bool bIsOpen;
    
public:
    ATIClam(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void Open();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_bIsOpen();
    
};
