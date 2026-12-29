#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "GameplayTagContainer.h"
#include "TITroodon.generated.h"

UCLASS()
class THEISLE_API ATITroodon : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(Replicated)
    bool bUsesAggressiveLocomotion;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float IdleOffsetZ;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float IdleOffsetInterpSpeed;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float CurrentIdleOffsetZ;
    
public:
    ATITroodon(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION()
    void WaitAndSpawnVenomVocal(FGameplayTag VocalTag);
    
    UFUNCTION(BlueprintCallable)
    void StartUsingAggressiveLocomotion();
    
    UFUNCTION()
    void SpawnVenomVocal(FGameplayTag VocalTag);
    
    UFUNCTION()
    void ResetAggressiveLocomotion();
    
    UFUNCTION(BlueprintPure)
    bool GetUsesAggressiveLocomotion();
    
};
