#pragma once
#include "CoreMinimal.h"
#include "EAimbotRecordType.h"
#include "AimbotRecord.generated.h"

class AActor;
class UPrimitiveComponent;

USTRUCT(BlueprintType)
struct FAimbotRecord {
    GENERATED_BODY()
public:
    UPROPERTY()
    TSoftObjectPtr<AActor> AimbotTarget;
    
    UPROPERTY(Export)
    TSoftObjectPtr<UPrimitiveComponent> AimbotTargetComponent;
    
    UPROPERTY()
    EAimbotRecordType AimbotRecordType;
    
    UPROPERTY()
    FName AimbotTargetName;
    
    UPROPERTY()
    FVector AimbotOriginLocation;
    
    UPROPERTY()
    float AimbotDetectionTime;
    
    UPROPERTY()
    bool bMarkedAsDirty;
    
    THEISLE_API FAimbotRecord();
};
