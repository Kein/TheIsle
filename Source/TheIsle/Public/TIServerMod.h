#pragma once
#include "CoreMinimal.h"
#include "TIServerMod.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FTIServerMod {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FString Name;
    
    UPROPERTY(BlueprintReadOnly)
    FString Title;
    
    UPROPERTY(BlueprintReadOnly)
    FString WorkshopId;
    
    UPROPERTY(BlueprintReadOnly)
    FString BuildId;
    
    FTIServerMod();
};
