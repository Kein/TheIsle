#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIScentable.h"
#include "Templates/SubclassOf.h"
#include "ETIFoodType.h"
#include "TIEdiblePlant.generated.h"

class ATIEdibleSpawner;
class ATIFruitBase;
class ATIGoreBase;
class UStaticMesh;
class UStaticMeshComponent;

UCLASS()
class THEISLE_API ATIEdiblePlant : public AActor, public ITIScentable {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UStaticMeshComponent* MeshComponent;
    
public:
    UPROPERTY(BlueprintReadWrite, meta=(ExposeOnSpawn=true))
    ATIEdibleSpawner* Spawner;
    
private:
    UPROPERTY(EditDefaultsOnly, Replicated)
    bool bCanGiveNutrients;
    
protected:
    UPROPERTY(EditDefaultsOnly, Replicated)
    bool bHasRoots;  // UHT_WARN: private in the game: protected here so a subclass constructor can set it
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bCanBeEaten;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsJuvenileOnly;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> PieceOfPlant;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> PieceOfRoot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSubclassOf<ATIFruitBase> FruitBaseToSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ETIFoodType FoodType;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float NutrientMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float CarbProportion;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float ProteinProportion;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float LipidProportion;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float RootsCarbProportion;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float RootsProteinProportion;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float RootsLipidProportion;
    
    UPROPERTY(BlueprintReadWrite)
    float FoodValueCarb;
    
    UPROPERTY(BlueprintReadWrite)
    float FoodValueProtein;
    
    UPROPERTY(BlueprintReadWrite)
    float FoodValueLipid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ETIFoodType RootsFoodType;
    
protected:
    UPROPERTY()
    TSet<ATIFruitBase*> SpawnedFruitsList;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UStaticMesh* FullPlantStaticMesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UStaticMesh* EmptyPlantStaticMesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UStaticMesh* RootsStaticMesh;
    
    UPROPERTY(Replicated, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float PlantFood;
    
private:
    UPROPERTY(ReplicatedUsing=OnRep_FlowerDestroyed)
    bool bFlowerDestroyed;
    
    UPROPERTY(ReplicatedUsing=OnRep_Consumed)
    bool bWasConsumed;
    
public:
    UPROPERTY(EditDefaultsOnly)
    float DestroyTimer;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bCanBeRammed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bLargeLeaves;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsTreeType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsStaticSpawner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShouldUseSocketRandLoc;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 MinAmountOfFruits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 MaxAmountOfFruits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MinRandomAutoRespawnTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MaxRandomAutoRespawnTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MinRandomAutoFallTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MaxRandomAutoFallTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MinAutoFallFruits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MaxAutoFallFruits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 ComparisonLimiterMax;
    
    UPROPERTY()
    TMap<ATIFruitBase*, FName> UsedSockets;
    
    ATIEdiblePlant(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintPure)
    bool WasPlantConsumed() const;
    
    UFUNCTION()
    void StaticSpawnerCall();
    
    UFUNCTION(BlueprintCallable)
    void SpawnFruitsInRandomSocketAround();
    
    UFUNCTION(BlueprintCallable)
    void SpawnFruitsInRandomSocket();
    
    UFUNCTION()
    void SetNutrientFoodValue();
    
    UFUNCTION(BlueprintCallable)
    void SetHasRoots(bool bNewHasRoots);
    
    UFUNCTION(BlueprintCallable)
    void SetFoodValue(float NewFoodValue);
    
    UFUNCTION()
    void SetFlowerDestroyed();
    
    UFUNCTION(BlueprintCallable)
    void SetCanGiveNutrients(bool bCanGive);
    
    UFUNCTION()
    virtual void OnRep_FlowerDestroyed();
    
    UFUNCTION()
    virtual void OnRep_Consumed();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFruitDestroyed();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFlowerDestroyed();
    
    UFUNCTION(BlueprintCallable)
    void OnAttackedHit(float PotentialDamage);
    
    UFUNCTION()
    void InternalContinueSpawnFruitAround(int32 KeyAdd, FName SocketName);
    
    UFUNCTION(BlueprintPure)
    bool HasRoots() const;
    
    UFUNCTION(BlueprintPure)
    FString GetRootFoodTypeName();
    
    UFUNCTION(BlueprintPure)
    int32 GetNumberOfValidSpawnedFruits();
    
    UFUNCTION(BlueprintPure)
    virtual float GetFoodValue() const;
    
    UFUNCTION(BlueprintPure)
    FString GetFoodTypeName();
    
    UFUNCTION()
    void DestroyPlant();
    
    UFUNCTION(BlueprintCallable)
    void CleanUpAllFruits();
    
    UFUNCTION(BlueprintPure)
    bool CanGiveNutrients() const;
    
    UFUNCTION(BlueprintCallable)
    void AutoFallFruit();
    
};
