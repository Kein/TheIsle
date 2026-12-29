#pragma once
#include "CoreMinimal.h"
#include "ETIServerModFetchStage.h"
#include "TIServerMod.h"
#include "TIServerModFetchStatus.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FTIServerModFetchStatus {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    ETIServerModFetchStage Stage;
    
    UPROPERTY(BlueprintReadOnly)
    FTIServerMod Mod;
    
    UPROPERTY(BlueprintReadOnly)
    int64 BytesDownloaded;
    
    UPROPERTY(BlueprintReadOnly)
    int64 BytesTotal;
    
    UPROPERTY(BlueprintReadOnly)
    float Fraction;
    
    UPROPERTY(BlueprintReadOnly)
    FString Message;
    
    FTIServerModFetchStatus();
};
