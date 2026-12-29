#pragma once
#include "CoreMinimal.h"
#include "Engine/NetSerialization.h"
#include "LongRoarEffects.generated.h"

class USoundBase;

USTRUCT(BlueprintType)
struct FLongRoarEffects {
    GENERATED_BODY()
public:
    UPROPERTY()
    USoundBase* SoundCueToSpawn;
    
    UPROPERTY()
    FVector_NetQuantize SpawnLocation;
    
    UPROPERTY()
    FVector_NetQuantize ReceiverLocation;
    
    UPROPERTY()
    float RoarOwnerPowerMagnitude;
    
    UPROPERTY()
    uint16 CallerActualHealth;
    
    UPROPERTY()
    uint16 CallerMaxHealth;
    
    UPROPERTY()
    uint16 CallerActualStamina;
    
    UPROPERTY()
    uint16 CallerMaxStamina;
    
    UPROPERTY()
    float CallerGrowth;
    
    UPROPERTY()
    float FrequencyValue;
    
    UPROPERTY()
    FName VocalName;
    
    UPROPERTY()
    FName CallerName;
    
    UPROPERTY()
    float CallerVolumeMultiplier;
    
    THEISLE_API FLongRoarEffects();
};
