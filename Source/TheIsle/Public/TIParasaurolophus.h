#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "Engine/TimerHandle.h"
#include "TIParasaurolophus.generated.h"

UCLASS()
class THEISLE_API ATIParasaurolophus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsUpright;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsReadyForStompStrongHit;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsUsingForwardSprintShove;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float UprightDuration;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle UprightHandle;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BondRange;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BondHealthRegenBonus;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BondStaminaRegenBonus;
    
public:
    ATIParasaurolophus(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetUsingForwardSprintShove(bool bNewIsUsingForwardSprintShove);
    
    UFUNCTION(BlueprintCallable)
    void SetReadyForStompStrongHit(bool bNewIsReadyForStompStrongHit);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void Multicast_BeginUpright();
    
    UFUNCTION(BlueprintPure)
    bool IsUsingForwardSprintShove();
    
    UFUNCTION(BlueprintPure)
    bool IsReadyForStompStrongHit();
    
protected:
    UFUNCTION(BlueprintCallable)
    bool IsBondActive();
    
    UFUNCTION(BlueprintCallable)
    void FinishUpright();
    
};
