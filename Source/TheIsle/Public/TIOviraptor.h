#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TIOviraptor.generated.h"

class AActor;
class USceneComponent;

UCLASS()
class THEISLE_API ATIOviraptor : public ATIDinosaurBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    bool bPickUpWithHands;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> GrabHandLocation;
    
protected:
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
    ATIOviraptor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void TrySpawnForagingSpot();
    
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
    
    UFUNCTION(BlueprintCallable)
    void DestroyForagingSpot();
    
};
