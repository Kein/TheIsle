#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "SchoolData.generated.h"

USTRUCT(BlueprintType)
struct FSchoolData : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float NoiseForceStrOne;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float NoiseForceStrTwo;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float NoiseForceStrThree;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float NoiseForceSizeOne;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float NoiseForceSizeTwo;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float NoiseForceSizeThree;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RandomWanderStr;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Drag;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float AttractionMin;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float AttractionMax;
    
    THEISLE_API FSchoolData();
};
