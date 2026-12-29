#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "TIAINestYoungRecord.h"
#include "TIAINestFeedAssignment.h"
#include "TIAINestFamily.generated.h"

class ATIDinosaurBase;
class ATINest;
class ATIWater;

USTRUCT(BlueprintType)
struct FTIAINestFamily {
    GENERATED_BODY()
public:
    UPROPERTY()
    FName SpeciesKey;
    
    UPROPERTY()
    TSubclassOf<ATIDinosaurBase> SpeciesClass;
    
    UPROPERTY()
    TObjectPtr<ATIDinosaurBase> Male;
    
    UPROPERTY()
    TObjectPtr<ATIDinosaurBase> Female;
    
    UPROPERTY()
    TObjectPtr<ATINest> Nest;
    
    UPROPERTY()
    TArray<TObjectPtr<ATIDinosaurBase>> Hatchlings;
    
    UPROPERTY()
    TArray<FTIAINestYoungRecord> PlayerYoung;
    
    UPROPERTY()
    TArray<FTIAINestFeedAssignment> Feeding;
    
    UPROPERTY()
    TObjectPtr<ATIDinosaurBase> WaterTripParent;
    
    UPROPERTY()
    TObjectPtr<ATIWater> WaterTripWater;
    
    UPROPERTY()
    TObjectPtr<ATIDinosaurBase> RunawayEscortParent;
    
    THEISLE_API FTIAINestFamily();
};
