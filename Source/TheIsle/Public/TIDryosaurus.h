#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "Templates/SubclassOf.h"
#include "TIDryosaurus.generated.h"

class ATIDryosaurusBurrow;
class UAnimMontage;

UCLASS()
class THEISLE_API ATIDryosaurus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
private:
    UPROPERTY(ReplicatedUsing=OnRep_SetBurrow)
    ATIDryosaurusBurrow* Burrow;
    
    UPROPERTY()
    TArray<ATIDryosaurusBurrow*> SpawnedBurrows;
    
    UPROPERTY()
    bool bIsInBurrow;
    
    UPROPERTY(ReplicatedUsing=OnRep_SetIsEnteringBurrow)
    bool bIsEnteringBurrow;
    
    UPROPERTY(EditAnywhere)
    TSubclassOf<ATIDryosaurusBurrow> BurrowClass;
    
    UPROPERTY(EditAnywhere)
    TSubclassOf<ATIDryosaurusBurrow> AnimatedBurrowClass;
    
    UPROPERTY(EditAnywhere)
    UAnimMontage* EnterBurrowMontage;
    
    UPROPERTY()
    TArray<FVector> PendingSpawnLocations;
    
    UPROPERTY()
    int32 MaxSpawnAttempts;
    
    UPROPERTY()
    int32 CurrentAttempt;
    
    UPROPERTY()
    int32 RandomBurrowCount;
    
    UPROPERTY(EditAnywhere)
    bool bShouldSpawnBurrow;
    
protected:
    UPROPERTY(EditAnywhere)
    float AIPairSpawnChance;
    
    UPROPERTY(EditAnywhere)
    int32 AIPairSpawnSize;
    
public:
    ATIDryosaurus(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION()
    void SpawnBurrow();
    
public:
    UFUNCTION()
    void SetIsEnteringBurrow(bool bNewEnteringBurrow);
    
    UFUNCTION()
    void OnRep_SetIsEnteringBurrow();
    
    UFUNCTION()
    void OnRep_SetBurrow();
    
private:
    UFUNCTION()
    void OnEnteredBurrow();
    
    UFUNCTION()
    bool IsPointValid(const FVector& Point) const;
    
public:
    UFUNCTION(BlueprintPure)
    bool GetIsInsideBurrow() const;
    
    UFUNCTION(BlueprintPure)
    bool GetIsEnteringBurrow() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetAIPairSpawnSize() const;
    
    UFUNCTION(BlueprintPure)
    float GetAIPairSpawnChance() const;
    
    UFUNCTION()
    void ExitBurrow();
    
private:
    UFUNCTION()
    bool DigBurrow();
    
    UFUNCTION()
    void AttemptSpawn();
    
};
