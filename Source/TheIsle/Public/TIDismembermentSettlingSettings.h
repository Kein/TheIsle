#pragma once
#include "CoreMinimal.h"
#include "TIDismembermentSettlingSettings.generated.h"

USTRUCT(BlueprintType)
struct FTIDismembermentSettlingSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinimumFlightSeconds;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MaximumActivePhysicsSeconds;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DampingStartLinearSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DampingStartAngularSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SleepLinearSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SleepAngularSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SleepHoldSeconds;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DampingRampSeconds;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float InitialLinearDamping;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float InitialAngularDamping;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FinalLinearDamping;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FinalAngularDamping;
    
    THEISLE_API FTIDismembermentSettlingSettings();
};
