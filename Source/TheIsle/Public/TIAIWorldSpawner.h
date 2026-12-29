#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Templates/SubclassOf.h"
#include "CharacterHoldState.h"
#include "ETIFoodType.h"
#include "DietInfo.h"
#include "TIAIWorldSpawner.generated.h"

class ATIAIWorldEventBase;
class ATIAIWorldEventWater;
class ATIAIZoneManager;
class ATIActorPoolManager;
class ATIAnimalBase;
class ATICharacterBase;
class ATIFishSchool;
class ATIGameModeBase;
class ATIWater;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnAISpawned, const AActor*, Character);

UCLASS()
class THEISLE_API ATIAIWorldSpawner : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(DuplicateTransient, Transient)
    ATIGameModeBase* GameMode;
    
    UPROPERTY(EditAnywhere)
    TSoftClassPtr<ATICharacterBase> DefaultScavengerClass;
    
    UPROPERTY(DuplicateTransient, Transient)
    TSubclassOf<ATICharacterBase> LoadedDefaultScavengerClass;
    
    UPROPERTY(EditAnywhere)
    int32 DefaultScavengerMinGroupSize;
    
    UPROPERTY(EditAnywhere)
    int32 DefaultScavengerMaxGroupSize;
    
    UPROPERTY(EditAnywhere)
    float DefaultScavengerSpawnRadius;
    
    UPROPERTY(EditAnywhere)
    float DefaultScavengerSpawnHeightTolerance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSubclassOf<ATIAIWorldEventBase>> AIEvents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSubclassOf<ATIAIWorldEventWater>> AIWaterEvents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSubclassOf<ATIAIWorldEventBase> AIPteroHarassEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSubclassOf<ATIAIWorldEventBase>> AICorpseEvents;
    
    UPROPERTY(DuplicateTransient, Transient, BlueprintReadOnly)
    TArray<ATIAIWorldEventBase*> CurrentActiveWorldEvents;
    
    UPROPERTY(DuplicateTransient, Transient)
    TMap<ATICharacterBase*, bool> EventMap;
    
private:
    UPROPERTY(DuplicateTransient, Transient)
    TMap<ATICharacterBase*, FCharacterHoldState> CharacterHoldStates;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSoftClassPtr<ATICharacterBase>> AIDinoCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSoftClassPtr<ATICharacterBase>> AIWaterDinoCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSoftClassPtr<ATIAnimalBase>> AIAnimalCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSoftClassPtr<ATIAnimalBase>> AIWaterAnimalCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSoftClassPtr<ATICharacterBase>> AIAerialAmbientCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSoftClassPtr<ATICharacterBase>> AIAmbientBirdCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSoftClassPtr<ATIFishSchool>> AIAmbientFishClasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSoftClassPtr<ATIFishSchool>> AIFishSchools;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<TSoftClassPtr<ATIAnimalBase>> AISaltWaterAnimalCharacters;
    
    UPROPERTY(DuplicateTransient, Transient)
    TArray<TSubclassOf<ATICharacterBase>> LoadedAIDinoCharacters;
    
    UPROPERTY(DuplicateTransient, Transient)
    TArray<TSubclassOf<ATICharacterBase>> LoadedAIWaterDinoCharacters;
    
    UPROPERTY(DuplicateTransient, Transient)
    TArray<TSubclassOf<ATIAnimalBase>> LoadedAIAnimalCharacters;
    
    UPROPERTY(DuplicateTransient, Transient)
    TArray<TSubclassOf<ATIAnimalBase>> LoadedAIWaterAnimalCharacters;
    
    UPROPERTY(DuplicateTransient, Transient)
    TArray<TSubclassOf<ATICharacterBase>> LoadedAIAerialAmbientCharacters;
    
    UPROPERTY(DuplicateTransient, Transient)
    TArray<TSubclassOf<ATICharacterBase>> LoadedAIAmbientBirdCharacters;
    
    UPROPERTY(DuplicateTransient, Transient)
    TArray<TSubclassOf<ATIFishSchool>> LoadedAIAmbientFishClasses;
    
    UPROPERTY(DuplicateTransient, Transient)
    TArray<TSubclassOf<ATIFishSchool>> LoadedAIFishSchools;
    
    UPROPERTY(DuplicateTransient, Transient)
    TArray<TSubclassOf<ATIAnimalBase>> LoadedAISaltWaterAnimalCharacters;
    
    UPROPERTY(DuplicateTransient, Transient, BlueprintReadOnly)
    TArray<ATIWater*> WaterBodies;
    
    UPROPERTY(DuplicateTransient, Transient, BlueprintReadOnly)
    TArray<ATIAIZoneManager*> AIZones;
    
    UPROPERTY(DuplicateTransient, Transient, BlueprintReadOnly)
    TArray<ATICharacterBase*> CurrentCharacters;
    
    UPROPERTY(DuplicateTransient, Transient)
    TArray<TObjectPtr<ATIWater>> CharacterTickerActiveAmbientFishWaters;
    
    UPROPERTY(Transient)
    TArray<TObjectPtr<ATIWater>> CharacterTickerActiveFishSchoolWaters;
    
    UPROPERTY(EditAnywhere)
    int32 CharacterTickerPlayersPerTick;
    
    UPROPERTY(EditAnywhere)
    float CharacterTickerTimeBudgetMs;
    
    UPROPERTY(EditDefaultsOnly, Replicated)
    FString CurrentSpawnerName;
    
    UPROPERTY(EditAnywhere)
    bool bDebugAmbientFishSpawnLocations;
    
    UPROPERTY(EditAnywhere)
    float AmbientFishSpawnDebugDuration;
    
    UPROPERTY(EditAnywhere)
    float AmbientFishSpawnDebugRadius;
    
    UPROPERTY(EditAnywhere)
    bool bDebugAmbientFishVerbose;
    
    UPROPERTY(EditAnywhere)
    float AmbientFishVerboseDebugCooldown;
    
public:
    UPROPERTY(BlueprintAssignable)
    FOnAISpawned OnCharacterSpawned;
    
private:
    UPROPERTY(DuplicateTransient, Transient, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    TArray<ATICharacterBase*> PossibleScavengerCarcasses;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TMap<ETIFoodType, FDietInfo> DinosaurDiets;
    
private:
    UPROPERTY(DuplicateTransient, Transient)
    ATIWater* CurrentWaterForFishNav;
    
    UPROPERTY(DuplicateTransient, Transient)
    bool bHasGeneratedFishNav;
    
    UPROPERTY(DuplicateTransient, Transient)
    TMap<ATICharacterBase*, float> PlayerLastSpawnTimes;
    
    UPROPERTY(DuplicateTransient, Transient)
    ATIActorPoolManager* ActorPoolManager;
    
    UPROPERTY(EditAnywhere)
    int32 GlobalAISpawnLimit;
    
    UPROPERTY(EditAnywhere)
    TMap<TSubclassOf<ATICharacterBase>, int32> SpeciesSpawnLimits;
    
    UPROPERTY(EditAnywhere)
    float MinimumWorldSpawnDistanceFromPlayers;
    
    UPROPERTY(EditAnywhere)
    bool bEnableDebugWallsOnZones;
    
    UPROPERTY(EditAnywhere)
    int32 MaxFishSchoolsPerPlayer;
    
    UPROPERTY(EditAnywhere)
    float FishSchoolSpawnCooldown;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    int32 MaxAmbientFishPerPlayer;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    int32 AmbientFishSoftLimitPerWater;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    int32 AmbientFishSpawnAttemptsPerPlayer;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float AmbientFishSpawnCooldown;
    
    UPROPERTY(EditAnywhere)
    float AmbientFishShoreDistance;
    
    UPROPERTY(EditAnywhere)
    float AmbientFishShoreHeight;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float AmbientFishMinSpawnDistance;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float AmbientFishSpawnRadius;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float AmbientFishHiddenSpawnSearchRadius;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float AmbientFishHiddenSpawnForwardDot;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float AmbientFishMinSeparationDistance;
    
    UPROPERTY(Transient)
    TSet<TObjectPtr<UClass>> ReservedSpawnClasses;
    
public:
    ATIAIWorldSpawner(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdateDisallowedClasses(TArray<FString> DisallowedAIClasses);
    
    UFUNCTION(BlueprintCallable)
    void UpdateDietInfo();
    
private:
    UFUNCTION()
    bool TrySpawnWaterEvent(ATICharacterBase* Character);
    
protected:
    UFUNCTION()
    bool TrySpawnWaterCharacter(TSubclassOf<ATICharacterBase> ChosenCharacterClass, ATIWater* Water, FVector CharLocation);
    
private:
    UFUNCTION()
    void TrySpawnScavengerOnCarcass();
    
    UFUNCTION()
    bool TrySpawnGenericEvent(ATICharacterBase* Character);
    
    UFUNCTION()
    bool TrySpawnClassSpecificEvent(ATICharacterBase* Character);
    
protected:
    UFUNCTION(BlueprintCallable)
    bool TrySpawnCharacter(TSubclassOf<ATICharacterBase> ChosenCharacterClass, FVector OriginLocation);
    
    UFUNCTION(BlueprintCallable)
    bool TrySpawnBeachAnimal(TSubclassOf<ATICharacterBase> ChosenCharacterClass, ATIWater* BeachSpline, FVector Origin);
    
    UFUNCTION(BlueprintCallable)
    bool TrySpawnAmbientLearningDinosaur(ATICharacterBase* PlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    bool TrySpawnAmbientLandAnimal(ATICharacterBase* PlayerCharacter, ATIWater* NearbyFreshWater);
    
    UFUNCTION(BlueprintCallable)
    bool TrySpawnAmbientDryosaurus(ATICharacterBase* PlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    bool TrySpawnAmbientBird(ATICharacterBase* PlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    bool TrySpawnAmbientAerialAnimal(ATICharacterBase* PlayerCharacter, ATIWater* NearbyFreshWater);
    
    UFUNCTION(NetMulticast, Reliable)
    void SendDebugMessage(const FString& DebugMessage);
    
public:
    UFUNCTION()
    void ReturnActorToPool(AActor* Actor);
    
protected:
    UFUNCTION(BlueprintCallable)
    void RemoveCharacter(AActor* Actor);
    
private:
    UFUNCTION()
    void OnZoneSpawnedCharacter(ATICharacterBase* Character);
    
protected:
    UFUNCTION(NetMulticast, Unreliable)
    void MulticastDrawAmbientFishSpawnDebug(const FVector& SpawnPoint, const FVector& FocusLocation, float Duration, float Radius, const FString& WaterName);
    
public:
    UFUNCTION(BlueprintCallable)
    ATIWater* HasWaterBodyNear(FVector Origin, float Distance);
    
    UFUNCTION(BlueprintCallable)
    TArray<ATIAIZoneManager*> GetAIZones();
    
    UFUNCTION(BlueprintCallable)
    void ForceSpawnScavengers();
    
protected:
    UFUNCTION(BlueprintCallable)
    bool FindRandomPointOnLandscape(FVector Origin, float Distance, FVector& OutPoint);
    
public:
    UFUNCTION(BlueprintCallable)
    void EventTicker();
    
    UFUNCTION(BlueprintCallable)
    void EnableAIEvents();
    
    UFUNCTION(BlueprintCallable)
    void EnableAICharacters();
    
    UFUNCTION(BlueprintCallable)
    void DisableAIEvents();
    
    UFUNCTION(BlueprintCallable)
    void DisableAICharacters();
    
protected:
    UFUNCTION()
    void CharacterTicker();
    
public:
    UFUNCTION(BlueprintCallable)
    void AdjustAIDensity(float NewAIDensity);
    
    UFUNCTION(BlueprintCallable)
    void AddScavengerCarcass(ATICharacterBase* Carcass);
    
};
