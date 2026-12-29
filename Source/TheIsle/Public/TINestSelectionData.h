#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "TINestSelectionData.generated.h"

class ATIDinosaurBase;

USTRUCT(BlueprintType)
struct FTINestSelectionData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FString NestCode;
    
    UPROPERTY(BlueprintReadOnly)
    FString SpeciesName;
    
    UPROPERTY(BlueprintReadOnly)
    TSubclassOf<ATIDinosaurBase> SpeciesClass;
    
    UPROPERTY(BlueprintReadOnly)
    FString MaleName;
    
    UPROPERTY(BlueprintReadOnly)
    FString FemaleName;
    
    UPROPERTY(BlueprintReadOnly)
    int32 PublicEggCount;
    
    UPROPERTY(BlueprintReadOnly)
    bool bAINest;
    
    THEISLE_API FTINestSelectionData();
};
