#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIScentable.h"
#include "TISavableObjectInterface.h"
#include "Templates/SubclassOf.h"
#include "EShapes.h"
#include "ETIFoodType.h"
#include "SpawnerConfig.h"
#include "Engine/NetSerialization.h"
#include "Engine/HitResult.h"
#include "TIEdibleSpawner.generated.h"

class ATIAIWorldSpawner;
class ATIAIZoneManager;
class ATICharacterBase;
class ATIDinosaurBase;
class ATIEdiblePlant;
class ATIEdibleSpawner;
class ATIMigrationManager;
class UBoxComponent;
class UPrimitiveComponent;
class USceneComponent;
class USphereComponent;
class USplineComponent;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPlantSpawned, const ATIEdiblePlant*, Plant);

UCLASS()
class THEISLE_API ATIEdibleSpawner : public AActor, public ITIScentable, public ITISavableObjectInterface {
    GENERATED_BODY()
public:
    UPROPERTY(VisibleAnywhere)
    FString ZoneDebugLabel;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USceneComponent* SceneRootComponent;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UBoxComponent* Box;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USphereComponent* Sphere;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USplineComponent* AreaSpline;
    
    UPROPERTY(EditAnywhere)
    TSubclassOf<ATIEdiblePlant> EdiblePlantClassToSpawn;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bShouldUseMigration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    EShapes AreaShape;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bUseGradientSpawn;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<ETIFoodType> AllHerbivoresList;
    
    UPROPERTY(EditAnywhere)
    bool bShouldZoneSpawnPlants;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bEligibleForSpeciesMigration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bEligibleForPlayerMigration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bJuvenilesZone;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bCarnivoreSanctuary;
    
    UPROPERTY(EditAnywhere)
    TArray<FSpawnerConfig> SanctuaryAIList;
    
private:
    UPROPERTY()
    ATIAIZoneManager* SanctuaryAIZone;
    
    UPROPERTY()
    ATIAIWorldSpawner* SanctuaryWorldSpawner;
    
public:
    UPROPERTY(EditAnywhere)
    TSet<ATIEdibleSpawner*> AssignedSpawnAreas;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSet<ETIFoodType> AssignedHerbivore;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere, Replicated)
    TArray<TSubclassOf<ATIEdiblePlant>> MigrationPlantsClassList;
    
    UPROPERTY(EditAnywhere)
    int32 MigrationSpawnMultiplier;
    
    UPROPERTY(BlueprintReadOnly, Replicated, SaveGame)
    TArray<ETIFoodType> MigrationDinoTypes;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    TArray<ETIFoodType> SpeciesMigrationDinoTypes;
    
    UPROPERTY(BlueprintReadOnly, Replicated, SaveGame)
    bool bBecameMassMigration;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    bool bStayActive;
    
    UPROPERTY(EditAnywhere)
    int32 AmountToBeSpawned;
    
    UPROPERTY(EditAnywhere)
    int32 BaseAmountToBeSpawned;
    
    UPROPERTY(EditAnywhere)
    int32 MinimumZoneAmountToBeSpawned;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<FVector_NetQuantize> SplineShapePointsList;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FoodRespawnTimeMultiplier;
    
    UPROPERTY()
    TSet<ATIDinosaurBase*> AssignedMigrationPlayers;
    
    UPROPERTY(BlueprintAssignable)
    FOnPlantSpawned OnPlantSpawned;
    
    UPROPERTY(Transient)
    TArray<int32> MigrationVisitorIDs;
    
    UPROPERTY(BlueprintReadOnly)
    int32 NumberOfActivations;
    
private:
    UPROPERTY()
    ATIEdibleSpawner* MasterMigrationZone;
    
    UPROPERTY()
    ATIMigrationManager* MigrationManager;
    
    UPROPERTY(EditDefaultsOnly, SaveGame, ReplicatedUsing=OnRep_MigrateHere)
    bool bMigrateHere;
    
protected:
    UPROPERTY(BlueprintReadWrite)
    TArray<ATIEdiblePlant*> SpawnedPlants;
    
    UPROPERTY(EditAnywhere)
    float MinPlantSpacing;
    
public:
    ATIEdibleSpawner(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION()
    void UnregisterPlayerMigration(ATIDinosaurBase* Dino);
    
    UFUNCTION(BlueprintCallable)
    void StopStayActive();
    
    UFUNCTION(BlueprintCallable)
    void SetupNewMigrationHere(bool bActivateMigration, TSet<ETIFoodType> DinoTypes);
    
    UFUNCTION()
    void SetToStayActive();
    
    UFUNCTION()
    void SetStayActive(bool bNewStayActive);
    
    UFUNCTION()
    void SetMigrationActiveFromLoad();
    
    UFUNCTION(BlueprintCallable)
    void SetMigrationActive(bool bActivate);
    
    UFUNCTION()
    void RunClusterLogic(FVector SpawnOrigin);
    
    UFUNCTION()
    void RetrySpawn();
    
    UFUNCTION()
    void RespawnSinglePlant(TSubclassOf<ATIEdiblePlant> PlantClass);
    
    UFUNCTION()
    void RemoveSpeciesFromZone(ETIFoodType Species);
    
    UFUNCTION()
    void RemoveMigrationDinoType(ETIFoodType DinoTypeToRemove);
    
    UFUNCTION()
    void RemoveFromArrayAndDestroy(ATIEdiblePlant* PlantActor);
    
    UFUNCTION()
    void RegisterPlayerMigration(ATIDinosaurBase* Dino);
    
private:
    UFUNCTION()
    void OnSanctuaryAISpawned(ATICharacterBase* Character);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnRespawnRetry();
    
    UFUNCTION()
    void OnRep_MigrateHere();
    
    UFUNCTION()
    void OnEndSphereOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnEndBoxOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnBeginSphereOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION()
    void OnBeginBoxOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION(BlueprintImplementableEvent)
    void MigrationZoneActiveToggle();
    
    UFUNCTION()
    void MainSpawnEvent();
    
    UFUNCTION(BlueprintPure)
    bool IsScenterInside(ATIDinosaurBase* Scenter);
    
    UFUNCTION()
    bool IsPointInsideSplineArea(FVector PPoint, FVector PointMin);
    
    UFUNCTION()
    bool IsPlayerInsideCustomArea(ATICharacterBase* PlayerRef);
    
    UFUNCTION()
    int32 GetPointOrientation(FVector P, FVector Q, FVector R);
    
    UFUNCTION()
    void GetMinAndMaxDistanceInsideArea(FVector& ReturnMinDistance, FVector& ReturnMaxDistance);
    
    UFUNCTION(BlueprintPure)
    float GetMigrationStartTime();
    
    UFUNCTION(BlueprintPure)
    bool GetIsMigrationActive();
    
    UFUNCTION(BlueprintCallable)
    void GenerateSplineAreaPoints();
    
    UFUNCTION()
    void FireTraceAndSpawn(FVector Start, FVector End, bool bComesFromCluster, TSubclassOf<ATIEdiblePlant> MigrationPlant);
    
    UFUNCTION()
    bool DoPointsIntersect(FVector P1, FVector Q1, FVector P2, FVector Q2);
    
    UFUNCTION(BlueprintCallable)
    void DeactivateMigration();
    
    UFUNCTION()
    bool CheckSpawnedAmount() const;
    
    UFUNCTION()
    bool CheckIfAlmostEmpty();
    
    UFUNCTION()
    void CalculateSpawnAmount();
    
    UFUNCTION()
    void AddSpeciesToZone(ETIFoodType Species);
    
    UFUNCTION()
    void AddMigrationDinoType(ETIFoodType NewDinoType);
    
    UFUNCTION()
    void ActivateMassMigrationHere();
    
};
