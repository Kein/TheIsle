#pragma once
#include "CoreMinimal.h"
#include "TIGoreBase.h"
#include "TIFruitBase.generated.h"

class USoundBase;
class UStaticMesh;

UCLASS()
class THEISLE_API ATIFruitBase : public ATIGoreBase {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    float DropNoBreakTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UStaticMesh* NoHuskMesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* HuskSmashSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FoodIntakeMultiplier;
    
    UPROPERTY(ReplicatedUsing=OnRep_bRemovedHusk)
    bool bRemovedHusk;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UStaticMesh* OpenedMesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* OpenedSound;
    
private:
    UPROPERTY(EditDefaultsOnly, ReplicatedUsing=OnRep_bOpened)
    bool bOpened;
    
    UPROPERTY(Replicated)
    bool bWasOpenedSound;
    
    UPROPERTY(Replicated)
    bool bWasHuskRemovedSound;
    
public:
    ATIFruitBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintImplementableEvent)
    void SetupNewFruitMovement();
    
    UFUNCTION(BlueprintCallable)
    void SetIsOpened(bool bNewOpened);
    
    UFUNCTION()
    void OnRep_bRemovedHusk();
    
    UFUNCTION()
    void OnRep_bOpened();
    
    UFUNCTION(BlueprintCallable)
    void CallFruitHit(bool bOverride);
    
    UFUNCTION(BlueprintCallable)
    void CalculateAndSetFoodWeightValues();
    
};
