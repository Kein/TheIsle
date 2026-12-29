#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "Templates/SubclassOf.h"
#include "Engine/TimerHandle.h"
#include "TIPsittacosaurus.generated.h"

class ATIPsittacosaurusBurrow;
class UAnimMontage;

UCLASS()
class THEISLE_API ATIPsittacosaurus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
private:
    UPROPERTY(ReplicatedUsing=OnRep_SetBurrow)
    ATIPsittacosaurusBurrow* Burrow;
    
    UPROPERTY()
    TArray<ATIPsittacosaurusBurrow*> SpawnedBurrows;
    
    UPROPERTY()
    bool bIsInBurrow;
    
    UPROPERTY(ReplicatedUsing=OnRep_SetIsEnteringBurrow)
    bool bIsEnteringBurrow;
    
    UPROPERTY(EditAnywhere)
    TSubclassOf<ATIPsittacosaurusBurrow> BurrowClass;
    
    UPROPERTY(EditAnywhere)
    TSubclassOf<ATIPsittacosaurusBurrow> AnimatedBurrowClass;
    
    UPROPERTY(EditAnywhere)
    UAnimMontage* DigInMontage;
    
    UPROPERTY(EditAnywhere)
    UAnimMontage* DigOutMontage;
    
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
    
    UPROPERTY()
    FTimerHandle SpawnTimerHandle;
    
public:
    ATIPsittacosaurus(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION()
    void SpawnBurrow();
    
public:
    UFUNCTION()
    void SetIsEnteringBurrow(bool bNewEnteringBurrow);
    
    UFUNCTION()
    void OnRep_SetIsEnteringBurrow();
    
private:
    UFUNCTION()
    void OnRep_SetBurrow();
    
    UFUNCTION()
    void OnEnteredBurrow();
    
    UFUNCTION()
    bool IsPointValid(const FVector& Point);
    
public:
    UFUNCTION(BlueprintPure)
    bool GetIsInsideBurrow();
    
    UFUNCTION(BlueprintPure)
    bool GetIsEnteringBurrow();
    
    UFUNCTION()
    void ExitBurrow();
    
private:
    UFUNCTION()
    bool DigBurrow();
    
    UFUNCTION()
    void AttemptSpawn();
    
};
