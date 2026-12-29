#pragma once
#include "CoreMinimal.h"
#include "ETIWaterHeightSource.h"
#include "TIWaterDebugTrace.generated.h"

USTRUCT(BlueprintType)
struct FTIWaterDebugTrace {
    GENERATED_BODY()
public:
    UPROPERTY()
    bool bRecorded;
    
    UPROPERTY()
    ETIWaterHeightSource HeightSource;
    
    UPROPERTY()
    double AssignedSurfaceZ;
    
    UPROPERTY()
    bool bBlockingHit;
    
    UPROPERTY()
    bool bStartPenetrating;
    
    UPROPERTY()
    bool bWaterMaterial;
    
    UPROPERTY()
    bool bHitSelectedWater;
    
    UPROPERTY()
    bool bHasComponentBounds;
    
    UPROPERTY()
    double AgeSeconds;
    
    UPROPERTY()
    FVector Start;
    
    UPROPERTY()
    FVector End;
    
    UPROPERTY()
    FVector ImpactPoint;
    
    UPROPERTY()
    FVector ImpactNormal;
    
    UPROPERTY()
    FVector BoundsOrigin;
    
    UPROPERTY()
    FVector BoundsExtent;
    
    UPROPERTY()
    FString ActorPath;
    
    UPROPERTY()
    FString ComponentName;
    
    UPROPERTY()
    FString PhysicalMaterial;
    
    UPROPERTY()
    int32 Item;
    
    THEISLE_API FTIWaterDebugTrace();
};
