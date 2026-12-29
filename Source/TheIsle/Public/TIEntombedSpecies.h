#pragma once
#include "CoreMinimal.h"
#include "TIEntombedSpecies.generated.h"

class ATICharacterBase;

USTRUCT(BlueprintType)
struct FTIEntombedSpecies {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FName SpeciesName;
    
    UPROPERTY(BlueprintReadOnly)
    TSoftClassPtr<ATICharacterBase> SpeciesClass;
    
    THEISLE_API FTIEntombedSpecies();
};
