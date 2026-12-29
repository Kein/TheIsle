#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ETIFoodType.h"
#include "TrackedDinos.h"
#include "TIMigrationManager.generated.h"

class ATIDinosaurBase;
class ATIEdibleSpawner;

UCLASS()
class THEISLE_API ATIMigrationManager : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY()
    TArray<ATIEdibleSpawner*> AllEdibleSpawners;
    
    UPROPERTY()
    ATIEdibleSpawner* LastSetMassMigrationZone;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<ETIFoodType> AllHerbivoresToCheck;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TMap<ETIFoodType, FTrackedDinos> TrackedDinosList;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bShouldHaveMassMigration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TimeToCheckForMassMigration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TimeBetweenMigrationChecks;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bShouldEventuallyRemoveAllMigrations;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TimeToWaitTillNextDisable;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TimeToWaitWithNoMigrations;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TimeToWaitToDisableMassMigration;
    
    UPROPERTY(BlueprintReadOnly)
    bool bMigrationSystemEnabled;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float AbundantFoodPercentage;
    
    UPROPERTY(BlueprintReadOnly)
    TMap<ETIFoodType, ATIEdibleSpawner*> ActiveZonePerSpecies;
    
    UPROPERTY()
    TMap<ETIFoodType, ATIEdibleSpawner*> PreviousZonePerSpecies;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TMap<ETIFoodType, float> SpeciesMigrationMaxDuration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SpeciesMigrationDefaultDuration;
    
    UPROPERTY(BlueprintReadOnly)
    TMap<ETIFoodType, float> SpeciesZoneActivatedAt;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TMap<ETIFoodType, float> SpeciesMigrationRestDuration;
    
    UPROPERTY(BlueprintReadOnly)
    TSet<ETIFoodType> SpeciesMigrationDisabled;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SpeciesMigrationDefaultRestDuration;
    
    UPROPERTY(BlueprintReadOnly)
    TMap<ETIFoodType, float> SpeciesRestUntil;
    
    ATIMigrationManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void UpdateMigrationDebugPanels();
    
    UFUNCTION()
    ATIEdibleSpawner* PickZoneForSpecies(ETIFoodType Species, ATIEdibleSpawner* ExcludeZone) const;
    
    UFUNCTION(BlueprintPure)
    bool IsMigrationSystemEnabled() const;
    
    UFUNCTION(BlueprintPure)
    float GetRestDurationForSpecies(ETIFoodType Species) const;
    
    UFUNCTION(BlueprintPure)
    float GetMaxDurationForSpecies(ETIFoodType Species) const;
    
    UFUNCTION(BlueprintPure)
    ATIEdibleSpawner* GetActiveZoneForSpecies(ETIFoodType Species) const;
    
    UFUNCTION(BlueprintCallable)
    void ForcedDisableAllMigrations();
    
    UFUNCTION(BlueprintCallable)
    void DisableAllMigrations();
    
    UFUNCTION(BlueprintCallable)
    void DeactivateMassMigration();
    
    UFUNCTION()
    void CheckAndSetSpeciesMigration();
    
    UFUNCTION(BlueprintCallable)
    void CheckAndSetMassMigration();
    
    UFUNCTION()
    void BuildEligibleZonesPerSpecies();
    
    UFUNCTION()
    void AssignPlayerMigration(ATIDinosaurBase* Dino, ATIEdibleSpawner* ForceZone, const FString& Reason);
    
};
