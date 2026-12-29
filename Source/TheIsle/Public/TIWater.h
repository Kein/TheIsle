#pragma once
#include "CoreMinimal.h"
#include "TIInteractableActorBase.h"
#include "TIScentable.h"
#include "EWaterBodies.h"
#include "TIWaterSurfaceTileSettings.h"
#include "TIRiverFadeArea.h"
#include "DepthPoint.h"
#include "GridIndexRange.h"
#include "TIWater.generated.h"

class ATIAnimalBase;
class ATICharacterBase;
class ATIEdiblePlant;
class ATIFishBase;
class ATIFishSchool;
class UHierarchicalInstancedStaticMeshComponent;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnFishSpawned, const ATICharacterBase*, Character);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnNewPlantSpawned, const ATIEdiblePlant*, Plant);

UCLASS(Abstract)
class THEISLE_API ATIWater : public ATIInteractableActorBase, public ITIScentable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsDrinkable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TEnumAsByte<EWaterBodies> WaterBodyType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsCinematic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bCanSpawnAI;
    
    UPROPERTY(BlueprintAssignable)
    FOnFishSpawned OnFishSpawned;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable)
    FOnNewPlantSpawned OnPlantSpawned;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float RiverScale;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FTIWaterSurfaceTileSettings SurfaceTileSettings;
    
private:
    UPROPERTY(VisibleInstanceOnly)
    TArray<FTIRiverFadeArea> RiverFadeAreas;
    
    UPROPERTY(Instanced, VisibleInstanceOnly)
    TObjectPtr<UHierarchicalInstancedStaticMeshComponent> SurfaceTileComponent;
    
    UPROPERTY(VisibleInstanceOnly)
    int32 SurfacePartialTileCount;
    
    UPROPERTY()
    uint32 SurfaceTilesBuildHash;
    
public:
    UPROPERTY(BlueprintReadOnly)
    TArray<ATIAnimalBase*> TurtlesAndCrabs;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<ATICharacterBase*> Frogs;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<ATIFishSchool*> FishSchools;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<ATIFishSchool*> AmbientFish;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<ATIFishBase*> EliteFish;
    
    UPROPERTY(BlueprintReadOnly)
    FVector WaterSurface;
    
    UPROPERTY(EditAnywhere)
    uint8 MaxFishLimit;
    
    UPROPERTY(EditAnywhere)
    uint8 MaxFishSchoolLimit;
    
    UPROPERTY(EditAnywhere)
    uint8 MaxAmbientFishLimit;
    
    UPROPERTY()
    float LastCharacterSpawnAttemptTime;
    
    UPROPERTY()
    float LastAmbientFishSpawnTime;
    
    UPROPERTY(Transient)
    float LastFishSchoolSpawnTime;
    
    UPROPERTY()
    bool bCompletedFishNavTask;
    
    UPROPERTY(BlueprintReadWrite, EditInstanceOnly)
    bool bVisualizeFishNavigation;
    
    UPROPERTY(BlueprintReadWrite, EditInstanceOnly)
    float FishNavigationVisualizationCellSize;
    
    UPROPERTY(BlueprintReadWrite, EditInstanceOnly)
    float FishNavigationVisualizationLineThickness;
    
private:
    UPROPERTY()
    TArray<FDepthPoint> DepthPointsArray_DEPRECATED;
    
    UPROPERTY()
    TMap<FIntPoint, FGridIndexRange> GridIndexMap_DEPRECATED;
    
public:
    ATIWater(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetWaterBounds(FVector Bounds);
    
protected:
    UFUNCTION()
    void SetupWaterSurface();
    
public:
    UFUNCTION(BlueprintCallable)
    void RefreshSurfaceTiles();
    
    UFUNCTION(BlueprintCallable)
    void RebuildSurfaceTiles();
    
    UFUNCTION(BlueprintCallable)
    void RebuildRiverSurfaceFades();
    
protected:
    UFUNCTION()
    void OnNavigationTaskCompleted();
    
public:
    UFUNCTION(BlueprintPure)
    bool IsDeepWater(const FVector& WorldPos, float DepthThreshold) const;
    
    UFUNCTION(BlueprintPure)
    FVector GetWaterBounds() const;
    
    UFUNCTION()
    FVector GetRandomSpawnPointClosestToVector(FVector PointToSpawnCloseTo, float Distance);
    
    UFUNCTION()
    FVector GetRandomSpawnPoint();
    
    UFUNCTION()
    void GenerateNavigationPoints(bool bIsBackgroundThread);
    
    UFUNCTION()
    bool FindPointNear(const FVector& Query, float MaxDist, float MinDepth, FVector& OutPoint) const;
    
    UFUNCTION(BlueprintImplementableEvent)
    void EventToggleUnderwaterPP(bool bVisible);
    
    UFUNCTION(BlueprintCallable)
    void ClearSurfaceTiles();
    
    UFUNCTION()
    void CleanNavigation();
    
    UFUNCTION()
    void BakeNavigation(bool bForce);
    
};
