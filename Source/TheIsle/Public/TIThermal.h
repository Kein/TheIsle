#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIThermal.generated.h"

class ATISkyActor;
class ATIWeatherActor;
class UArrowComponent;
class UBoxComponent;
class USceneComponent;

UCLASS()
class THEISLE_API ATIThermal : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(Instanced)
    TObjectPtr<USceneComponent> DefaultSceneRoot;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UBoxComponent> BoxVolume;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UArrowComponent> Arrow;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsSlipstream;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SlipstreamSpeedMultiplier;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bAlwaysActive;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float StartActiveTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float EndActiveTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsImmuneToWeather;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 WeatherType;
    
    UPROPERTY()
    TObjectPtr<ATIWeatherActor> WeatherActor;
    
    UPROPERTY()
    TObjectPtr<ATISkyActor> SkyActor;
    
public:
    ATIThermal(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintPure)
    bool IsSlipstream() const;
    
    UFUNCTION(BlueprintPure)
    bool IsActive() const;
    
    UFUNCTION(BlueprintPure)
    float GetSlipstreamSpeedMulti() const;
    
};
