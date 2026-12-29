#pragma once
#include "CoreMinimal.h"
#include "Engine/TargetPoint.h"
#include "SpawnerConfig.h"
#include "Engine/TimerHandle.h"
#include "TIAIZoneManager.generated.h"

class AActor;
class ATIAIWorldSpawner;
class ATIActorPoolManager;
class ATICharacterBase;
class ATIGameModeBase;
class ATISkyActor;
class ATIWeatherActor;
class USplineComponent;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCharacterSpawned, ATICharacterBase*, Character);

UCLASS()
class THEISLE_API ATIAIZoneManager : public ATargetPoint {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced)
    USplineComponent* ZoneBoundarySpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FSpawnerConfig> SpawnerSetup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bOnlyForCarnivoreHatchlings;
    
    UPROPERTY()
    TMap<FName, int32> SpawnCounts;
    
    UPROPERTY(BlueprintAssignable)
    FOnCharacterSpawned OnCharacterSpawned;
    
    UPROPERTY(BlueprintReadWrite)
    TArray<AActor*> SpawnedCharacters;
    
    UPROPERTY()
    ATISkyActor* SkyActor;
    
    UPROPERTY()
    ATIWeatherActor* WeatherActor;
    
private:
    UPROPERTY()
    FTimerHandle SpawnNewClass;
    
    UPROPERTY()
    ATIGameModeBase* GameMode;
    
    UPROPERTY()
    ATIAIWorldSpawner* WorldSpawner;
    
    UPROPERTY()
    ATIActorPoolManager* ActorPoolManager;
    
    UPROPERTY()
    ATICharacterBase* LastChosenPlayer;
    
public:
    UPROPERTY(BlueprintReadWrite)
    float TimeToSpawnInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bDynamicSpawning;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bDrawDebug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float DebugLineThickness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FColor DebugLineColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool FlushDebugLinesOnMove;
    
    ATIAIZoneManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void WipedAI();
    
    UFUNCTION()
    void UpdateDisallowedClasses(TArray<FString> DisallowedAIClasses);
    
    UFUNCTION()
    void StopSpawning();
    
    UFUNCTION()
    void StartSpawnSequence();
    
private:
    UFUNCTION()
    void SpawnNewCharacterTimer();
    
    UFUNCTION()
    void SpawnNewCharacter(bool bIsForced);
    
    UFUNCTION()
    bool SpawnCharacter(const int32& SpawnConfigIndex, bool bIsForced);
    
public:
    UFUNCTION(BlueprintCallable)
    void ServerNewCharacter();
    
    UFUNCTION(BlueprintPure)
    bool IsPointInZone(const FVector& Point) const;
    
private:
    UFUNCTION()
    bool HasPlayerNearby(FVector Location, float Distance, bool bShouldCheckDirection);
    
    UFUNCTION()
    bool HasAINearPlayer(ATICharacterBase* Player, TArray<AActor*> TypeToCheck);
    
public:
    UFUNCTION(BlueprintPure)
    FVector GetRandomPointInZone() const;
    
private:
    UFUNCTION()
    int32 FindSpawnConfig();
    
    UFUNCTION()
    ATICharacterBase* FindPlayerInsideZone();
    
    UFUNCTION()
    void Cleanup();
    
    UFUNCTION()
    bool CheckAreaForAI(FVector Location);
    
public:
    UFUNCTION()
    void AdjustAIDensity(float NewAIDensity);
    
};
