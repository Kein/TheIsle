#include "TIWeatherActor.h"
#include "Net/UnrealNetwork.h"

ATIWeatherActor::ATIWeatherActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->bRandomWeatherEnabled = true;
    this->MinWeatherInterval = 600.0f;
    this->MaxWeatherInterval = 900.0f;
    this->RainIntensityValue = 0;
}

void ATIWeatherActor::SetRainIntensity(int32 Intensity) {
}

UObject* ATIWeatherActor::LoadWeatherPresetByName(const FString& PresetName) {
    return nullptr;
}

int32 ATIWeatherActor::GetRainIntensity() {
    return 0;
}

void ATIWeatherActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIWeatherActor, RainIntensityValue);
}

