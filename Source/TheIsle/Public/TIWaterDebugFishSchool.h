#pragma once
#include "CoreMinimal.h"
#include "TIWaterDebugFishSchool.generated.h"

USTRUCT(BlueprintType)
struct FTIWaterDebugFishSchool {
    GENERATED_BODY()
public:
    UPROPERTY()
    bool bFound;
    
    UPROPERTY()
    bool bInitialized;
    
    UPROPERTY()
    bool bOnSelectedWater;
    
    UPROPERTY()
    FString SchoolName;
    
    UPROPERTY()
    FString WaterName;
    
    UPROPERTY()
    double DistanceXY;
    
    UPROPERTY()
    FVector SurfacePosition;
    
    UPROPERTY()
    double NiagaraSurfaceZ;
    
    UPROPERTY()
    double LeaderTopZ;
    
    UPROPERTY()
    double FloorZ;
    
    UPROPERTY()
    FVector2D BoundsMin;
    
    UPROPERTY()
    FVector2D BoundsMax;
    
    UPROPERTY()
    FVector EmitterLocation;
    
    UPROPERTY()
    FVector LeaderLocation;
    
    UPROPERTY()
    bool bParticlesActive;
    
    UPROPERTY()
    bool bParticlesHidden;
    
    UPROPERTY()
    bool bFishMeasured;
    
    UPROPERTY()
    int32 FishCount;
    
    UPROPERTY()
    int32 FishAboveSurface;
    
    UPROPERTY()
    double HighestFishZ;
    
    UPROPERTY()
    bool bChoiceRecorded;
    
    UPROPERTY()
    bool bLiveTraceHit;
    
    UPROPERTY()
    bool bUsedLive;
    
    UPROPERTY()
    FVector2D ColumnXY;
    
    UPROPERTY()
    double SavedSurfaceZ;
    
    UPROPERTY()
    double LiveSurfaceZ;
    
    UPROPERTY()
    double ColumnDepth;
    
    UPROPERTY()
    float StaleSurfaceTolerance;
    
    THEISLE_API FTIWaterDebugFishSchool();
};
