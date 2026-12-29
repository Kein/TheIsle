#pragma once
#include "CoreMinimal.h"
#include "TIRotationRates.generated.h"

USTRUCT(BlueprintType)
struct FTIRotationRates {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Standing90;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Standing180;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Walking;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Trotting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Sprinting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Swimming;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Slide;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Crouched;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Crouched180;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float CrouchedSlide;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float HillSlide;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float DefensiveStance;
    
    THEISLE_API FTIRotationRates();
};
