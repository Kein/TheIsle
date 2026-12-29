#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityScent.generated.h"

class AActor;
class ATIDinosaurBase;
class ATIEdibleSpawner;
class UAbilityTask_Repeat;
class UTIDinosaurMovementComponent;
class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityScent : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(EditDefaultsOnly)
    float FullRangeScentTime;
    
    UPROPERTY(EditDefaultsOnly)
    float ScentLingerDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float ScentRadiusStationary;
    
    UPROPERTY(EditDefaultsOnly)
    float ScentRadiusMoving;
    
    UPROPERTY(EditDefaultsOnly)
    bool bCanScentWhileMoving;
    
    UPROPERTY(EditDefaultsOnly)
    bool bCanScentWhileSwimming;
    
    UPROPERTY(EditDefaultsOnly)
    float MinimumScentTimeDifference;
    
    UPROPERTY(EditDefaultsOnly)
    float UpdateTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float InputHeldTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float StationaryTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float RemainingLingerTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float LastScentTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float ScentRange;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TSet<AActor*> ScentedActors;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIEdibleSpawner* SpeciesOrMassZone;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIEdibleSpawner* JuvenileZone;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIEdibleSpawner* CarnivoreJuvenileZone;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIEdibleSpawner* PlayerZone;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TSet<AActor*> PreviouslyScentedActors;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UTIDinosaurMovementComponent* MovementComponent;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAbilityTask_Repeat* RepeatTask;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UTITickTask* TickTask;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bShouldScentPlants;
    
public:
    UTIGameplayAbilityScent();

protected:
    UFUNCTION(BlueprintImplementableEvent)
    void UpdateScentStartTime(float GameTime);
    
    UFUNCTION(BlueprintCallable)
    void UpdateMigration();
    
    UFUNCTION(BlueprintImplementableEvent)
    void UpdateMaterialParameter(float DeltaTime);
    
    UFUNCTION(BlueprintCallable)
    void TraceForScentables();
    
    UFUNCTION(BlueprintCallable)
    void HideEffects();
    
    UFUNCTION(BlueprintPure)
    virtual bool CanScentUnderwater();
    
    UFUNCTION(BlueprintCallable)
    void AbilityTick(int32 ActionNumber);
    
};
