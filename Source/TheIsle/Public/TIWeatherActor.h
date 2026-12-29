#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIWeatherActor.generated.h"

class UObject;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FWeatherCycle);

UCLASS()
class THEISLE_API ATIWeatherActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable)
    FWeatherCycle StartedRaining;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable)
    FWeatherCycle FinishedRaining;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bRandomWeatherEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MinWeatherInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MaxWeatherInterval;
    
private:
    UPROPERTY(Replicated)
    int32 RainIntensityValue;
    
public:
    ATIWeatherActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetRainIntensity(int32 Intensity);
    
    UFUNCTION(BlueprintCallable)
    static UObject* LoadWeatherPresetByName(const FString& PresetName);
    
    UFUNCTION(BlueprintPure)
    int32 GetRainIntensity();
    
};
