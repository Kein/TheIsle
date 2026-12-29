#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "Engine/TimerHandle.h"
#include "TIGallimimus.generated.h"

class AActor;
class USceneComponent;
class USoundBase;

UCLASS()
class THEISLE_API ATIGallimimus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> GrabHandLocation;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    bool bPickUpWithHands;
    
protected:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess="true"))
    float AIPairSpawnChance;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess="true"))
    float AIHerdSpawnChance;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess="true"))
    int32 AIHerdSpawnMinSize;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess="true"))
    int32 AIHerdSpawnMaxSize;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<USoundBase*> DynamicForestSounds;
    
protected:
    UPROPERTY(VisibleAnywhere)
    FTimerHandle SpeedUpdateHandle;
    
    UPROPERTY(VisibleAnywhere)
    FTimerHandle MobilizeHandle;
    
    UPROPERTY(Replicated, VisibleAnywhere)
    float DietSprintSpeed;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float MobilizeBoost;
    
    UPROPERTY(VisibleAnywhere)
    float MobilizeDuration;
    
    UPROPERTY(VisibleAnywhere)
    float MobilizeCooldownDuration;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsMobilized;
    
    UPROPERTY(VisibleAnywhere)
    bool bIsMobilizeOnCooldown;
    
    UPROPERTY(EditDefaultsOnly)
    TSoftClassPtr<AActor> ForagingSpotClass;
    
    UPROPERTY(EditDefaultsOnly)
    float ForagingSpotMinRange;
    
    UPROPERTY(EditDefaultsOnly)
    float ForagingSpotMaxRange;
    
    UPROPERTY(EditDefaultsOnly)
    float ForagingSpotSpawnRate;
    
    UPROPERTY(VisibleAnywhere)
    float ForagingSpotSpawnTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsSpawningSpot;
    
    UPROPERTY(Replicated, VisibleAnywhere)
    TObjectPtr<AActor> ForagingSpot;
    
public:
    ATIGallimimus(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateSpeeds();
    
    UFUNCTION(BlueprintCallable)
    void TrySpawnForagingSpot();
    
    UFUNCTION(BlueprintCallable)
    void StopMobilize();
    
    UFUNCTION(BlueprintCallable)
    void SpawnForagingSpot(FVector Location);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetIsPickUpWithHands(bool bNewPickUpWithHands);
    
    UFUNCTION(BlueprintCallable)
    void SetForagingSpot(AActor* NewForagingSpot);
    
    UFUNCTION(BlueprintPure)
    TSoftClassPtr<AActor> GetForagingSpotClass();
    
    UFUNCTION(BlueprintPure)
    AActor* GetForagingSpot();
    
protected:
    UFUNCTION(BlueprintPure)
    float GetFlockingMultiplier(float BaseSpeed, float LeaderSpeed, float NutrientCount);
    
public:
    UFUNCTION(BlueprintPure)
    float GetAIPairSpawnChance() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetAIHerdSpawnMinSize() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetAIHerdSpawnMaxSize() const;
    
    UFUNCTION(BlueprintPure)
    float GetAIHerdSpawnChance() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void EndMobilizeCooldown();
    
public:
    UFUNCTION(BlueprintCallable)
    void DestroyForagingSpot();
    
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void ClientMobilize();
    
};
