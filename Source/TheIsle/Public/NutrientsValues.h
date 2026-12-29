#pragma once
#include "CoreMinimal.h"
#include "ENutrientType.h"
#include "NutrientsValues.generated.h"

USTRUCT(BlueprintType)
struct FNutrientsValues {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float CarbValue;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float ProteinValue;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float LipidValue;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    ENutrientType LastNutrientEaten;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bMalnutrition;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float BonesValue;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float CannibalValue;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MagyValue;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float RottenFleshValue;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MushroomsValue;
    
    THEISLE_API FNutrientsValues();
};
