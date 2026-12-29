#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/HitResult.h"
#include "EDayTime.h"
#include "TIAmbienceZone.generated.h"

class ATICharacterBase;
class ATISkyActor;
class ATIWeatherActor;
class UAudioComponent;
class UBoxComponent;
class UDataTable;
class UInstancedStaticMeshComponent;
class UParticleSystem;
class UPrimitiveComponent;
class USoundBase;

UCLASS()
class THEISLE_API ATIAmbienceZone : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ATISkyActor* SkyActor;
    
    UPROPERTY(EditAnywhere, Instanced)
    UBoxComponent* AmbZoneBox;
    
    UPROPERTY(EditAnywhere)
    UDataTable* ZoneDataTable;
    
    UPROPERTY(EditAnywhere)
    TArray<USoundBase*> AmbienceLoops;
    
    UPROPERTY(EditAnywhere)
    float OneShotMinDelayBirds;
    
    UPROPERTY(EditAnywhere)
    float OneShotMaxDelayBirds;
    
    UPROPERTY(EditAnywhere)
    float OneShotMinDelayBirdsIndex2;
    
    UPROPERTY(EditAnywhere)
    float OneShotMaxDelayBirdsIndex2;
    
    UPROPERTY(EditAnywhere)
    float OneShotMinDelayInsects;
    
    UPROPERTY(EditAnywhere)
    float OneShotMaxDelayInsects;
    
    UPROPERTY(EditAnywhere)
    float OneShotMinDelayOthers;
    
    UPROPERTY(EditAnywhere)
    float OneShotMaxDelayOthers;
    
    UPROPERTY()
    FName DTRowNameMorning;
    
    UPROPERTY()
    FName DTRowNameDay;
    
    UPROPERTY()
    FName DTRowNameEvening;
    
    UPROPERTY()
    FName DTRowNameNight;
    
    UPROPERTY(EditAnywhere)
    UParticleSystem* TreesEmitter;
    
protected:
    UPROPERTY()
    TArray<USoundBase*> OneShotListMorning;
    
    UPROPERTY()
    TArray<USoundBase*> OneShotListDay;
    
    UPROPERTY()
    TArray<USoundBase*> OneShotListEvening;
    
    UPROPERTY()
    TArray<USoundBase*> OneShotListNight;
    
    UPROPERTY(Instanced)
    TArray<UAudioComponent*> SpawnedLoops;
    
    UPROPERTY()
    ATICharacterBase* CharBase;
    
    UPROPERTY(Instanced)
    TArray<UInstancedStaticMeshComponent*> StoredBirdsFoliages;
    
    UPROPERTY()
    ATIWeatherActor* WeatherActor;
    
public:
    ATIAmbienceZone(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void TraceForFoliages();
    
    UFUNCTION()
    void StopOldBoxesActiveSounds();
    
    UFUNCTION()
    void StartOneShotSoundsEventOthers();
    
    UFUNCTION()
    void StartOneShotSoundsEventInsects();
    
    UFUNCTION()
    void StartOneShotSoundsEventBirds2();
    
    UFUNCTION()
    void StartOneShotSoundsEventBirds();
    
    UFUNCTION()
    void StartLoopSoundsEvent();
    
    UFUNCTION()
    void OnAmbZoneBoxEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnAmbZoneBoxBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION()
    EDayTime GetTimeOfDayIsle();
    
    UFUNCTION()
    FVector GenerateRandomPointNearPlayer(float PlayerRange);
    
    UFUNCTION()
    float FireSurfaceTrace();
    
    UFUNCTION()
    void CheckAnyActorAlreadyOverlapping();
    
    UFUNCTION()
    void CheckAndUpdateLoopSounds();
    
    UFUNCTION()
    void CallBirdsOneShotIndex2();
    
    UFUNCTION()
    void CallBirdsOneShotIndex0();
    
};
