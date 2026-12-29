#pragma once
#include "CoreMinimal.h"
#include "TIProximityDetector.h"
#include "AimbotRecord.h"
#include "TIAimbotDetector.generated.h"

class AActor;
class UPrimitiveComponent;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FDetectedAimbotTracking, AActor*, SourceActor, AActor*, TargetActor, UPrimitiveComponent*, TargetComponent, FName, TargetBone);

UCLASS(EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIAimbotDetector : public UTIProximityDetector {
    GENERATED_BODY()
public:
private:
    UPROPERTY()
    float AimbotDetectionTimeThreshold;
    
    UPROPERTY()
    float AimbotDetectionDotThreshold;
    
    UPROPERTY()
    float AimbotDetectionMovementThreshold;
    
    UPROPERTY()
    TArray<FAimbotRecord> AimbotDetections;
    
    UPROPERTY()
    TArray<TSoftObjectPtr<AActor>> AimbotDetectionsVictims;
    
public:
    UPROPERTY(BlueprintAssignable)
    FDetectedAimbotTracking OnDetectedAimbotTracking;
    
    UTIAimbotDetector(const FObjectInitializer& ObjectInitializer);

};
