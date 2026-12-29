#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Engine/HitResult.h"
#include "TIGameplayAbilitySpear.generated.h"

class AActor;
class ATICharacterBase;
class ATIDinosaurBase;
class ATIRabbitBurrow;
class ATISpearingClam;
class ATISpearingFish;
class UAbilityTask_WaitDelay;
class UPrimitiveComponent;
class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilitySpear : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float StartDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EndDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SpawnDelayMin;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SpawnDelayMax;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SpawnDelayMultiplier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SpawnDelayResetDuration;
    
    UPROPERTY(EditDefaultsOnly)
    TSoftClassPtr<ATICharacterBase> RabbitClass;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSoftClassPtr<ATISpearingFish> FishClass;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSoftClassPtr<ATISpearingClam> ClamClass;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bCanSpawn;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float LastSpawnTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIRabbitBurrow* RabbitBurrow;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector WaterLocation;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector MudLocation;
    
    UPROPERTY(VisibleAnywhere)
    UTITickTask* SpawnTask;
    
    UPROPERTY(VisibleAnywhere)
    UTITickTask* CheckInputTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* SpawnDelayTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* AnimationDelayTask;
    
    UPROPERTY(VisibleAnywhere)
    ATISpearingClam* SpawnedClam;
    
    UPROPERTY(VisibleAnywhere)
    ATISpearingFish* SpawnedFish;
    
    UPROPERTY(VisibleAnywhere)
    TArray<ATISpearingFish*> HighlightedFish;
    
    UPROPERTY(VisibleAnywhere)
    float SpawnDelayResetTime;
    
public:
    UTIGameplayAbilitySpear();

protected:
    UFUNCTION(BlueprintCallable)
    void Tick(float DeltaSeconds);
    
    UFUNCTION(BlueprintCallable)
    void SpawnTarget();
    
    UFUNCTION(BlueprintCallable)
    void SpawnRabbit();
    
    UFUNCTION(BlueprintCallable)
    void SpawnFish();
    
    UFUNCTION(BlueprintCallable)
    void SpawnClam();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerExitStance();
    
    UFUNCTION(BlueprintCallable)
    void ResetSpawnDelay();
    
    UFUNCTION(BlueprintCallable)
    void OnSpearingSuccessful();
    
    UFUNCTION()
    void OnSpearingStanceEntered();
    
    UFUNCTION(BlueprintCallable)
    void OnInteractableDetectorEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION(BlueprintCallable)
    void OnInteractableDetectorBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION()
    ATIRabbitBurrow* GetRabbitBurrow() const;
    
    UFUNCTION()
    void FindWaterLocation() const;
    
    UFUNCTION()
    void ExitStance(float PressDelay);
    
    UFUNCTION(BlueprintCallable)
    void EnableSpawn();
    
    UFUNCTION(BlueprintCallable)
    void CheckInput(float DeltaSeconds);
    
    UFUNCTION(BlueprintCallable)
    void CallEndAbility();
    
};
