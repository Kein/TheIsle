#pragma once
#include "CoreMinimal.h"
#include "AIAbilityLearningInfo.h"
#include "AIRLObservation.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAIRLObservation {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Timestamp;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float HealthPct;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float StaminaPct;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float HungerPct;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ThirstPct;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float BloodPct;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TargetDistanceNorm;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float WaterDistanceNorm;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FoodDistanceNorm;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float CorpseDistanceNorm;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TargetHealthPct;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float NearestPlayerDistanceNorm;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float PackSize;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float PackLeaderDistanceNorm;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 ActiveStateType;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bHasTarget: 1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bIsAtWaterSample: 1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bIsDrinkingSample: 1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bHasFoodOpportunitySample: 1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bHasCorpseOpportunitySample: 1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bIsEatingPlantSample: 1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bIsEatingCorpseSample: 1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bIsPouncingSample: 1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bTargetIsPouncedSample: 1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    uint8 bSelfIsPouncedSample: 1;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FAIAbilityLearningInfo> AbilityInfos;
    
    FAIRLObservation();
};
