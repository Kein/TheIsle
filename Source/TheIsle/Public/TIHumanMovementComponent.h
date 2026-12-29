#pragma once
#include "CoreMinimal.h"
#include "TICharacterMovementComponentBase.h"
#include "TIHumanMovementComponent.generated.h"

class ATIHumanBase;

UCLASS(ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIHumanMovementComponent : public UTICharacterMovementComponentBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIHumanBase* Human;
    
    UPROPERTY(BlueprintReadOnly, VisibleInstanceOnly)
    uint8 bWantsToProne: 1;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bCanProne;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ProneSpeed;
    
    UPROPERTY(BlueprintReadOnly)
    float ProneEnterDuration;
    
    UPROPERTY(BlueprintReadOnly)
    float ProneExitDuration;
    
    UPROPERTY(BlueprintReadOnly)
    float ProneStateChangeTime;
    
public:
    UTIHumanMovementComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintPure)
    float GetProneStateChangeTime();
    
    UFUNCTION(BlueprintPure)
    float GetProneSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetProneExitDuration();
    
    UFUNCTION(BlueprintPure)
    float GetProneEnterDuration();
    
    UFUNCTION(BlueprintCallable)
    void ExitProne(bool bClientSimulation);
    
    UFUNCTION(BlueprintCallable)
    void EnterProne(bool bClientSimulation);
    
    UFUNCTION(BlueprintPure)
    bool CanProne();
    
};
