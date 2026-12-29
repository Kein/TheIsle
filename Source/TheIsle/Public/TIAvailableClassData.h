#pragma once
#include "CoreMinimal.h"
#include "EDietType.h"
#include "TIAvailableClassData.generated.h"

class ATICharacterBase;

USTRUCT(BlueprintType)
struct FTIAvailableClassData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftClassPtr<ATICharacterBase> Class;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    EDietType Diet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bEnabled;
    
    THEISLE_API FTIAvailableClassData();
};
