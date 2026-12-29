#pragma once
#include "CoreMinimal.h"
#include "TIWaterDebugTrace.h"
#include "TIWaterDebugFishSchool.h"
#include "TIWaterDebugSnapshot.generated.h"

USTRUCT(BlueprintType)
struct FTIWaterDebugSnapshot {
    GENERATED_BODY()
public:
    UPROPERTY()
    bool bHasCharacter;
    
    UPROPERTY()
    bool bInWater;
    
    UPROPERTY()
    bool bHasSurfaceHeight;
    
    UPROPERTY()
    bool bHasWater;
    
    UPROPERTY()
    FVector CharacterLocation;
    
    UPROPERTY()
    double SurfaceZ;
    
    UPROPERTY()
    FString WaterPath;
    
    UPROPERTY()
    FVector CachedWaterSurface;
    
    UPROPERTY()
    FTIWaterDebugTrace SwimTrace;
    
    UPROPERTY()
    FTIWaterDebugTrace SetupTrace;
    
    UPROPERTY()
    FTIWaterDebugFishSchool FishSchool;
    
    THEISLE_API FTIWaterDebugSnapshot();
};
