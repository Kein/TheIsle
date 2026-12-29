#pragma once
#include "CoreMinimal.h"
#include "Engine/HitResult.h"
#include "LatchHitResults.generated.h"

class AActor;
class UPrimitiveComponent;

USTRUCT(BlueprintType)
struct FLatchHitResults {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bReachedTop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float TopDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MiddleDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float BottomDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 bIsTopMetal: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 bIsMiddleMetal: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 bIsBottomMetal: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 bIsRightMetal: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 bIsLeftMetal: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 bPerformedThisTick: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FHitResult MainHit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FHitResult TopHit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FHitResult MiddleHit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FHitResult BottomHit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FHitResult RightHit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FHitResult LeftHit;
    
    UPROPERTY(BlueprintReadWrite)
    FVector LastValidLocation;
    
    UPROPERTY(BlueprintReadWrite)
    FRotator SurfaceDirection;
    
    UPROPERTY(BlueprintReadWrite)
    AActor* LastHitActor;
    
    UPROPERTY(BlueprintReadWrite, Instanced)
    UPrimitiveComponent* LastHitComponent;
    
    UPROPERTY(BlueprintReadWrite)
    int32 LastHitItem;
    
    THEISLE_API FLatchHitResults();
};
