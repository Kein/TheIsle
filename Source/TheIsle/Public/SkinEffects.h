#pragma once
#include "CoreMinimal.h"
#include "SkinEffects.generated.h"

USTRUCT(BlueprintType)
struct FSkinEffects {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    float WetAmount;
    
    UPROPERTY(BlueprintReadOnly)
    float DuckweedAmount;
    
    UPROPERTY(BlueprintReadOnly)
    float DryDuckweedAmount;
    
    UPROPERTY(BlueprintReadOnly)
    float MudAmount;
    
    UPROPERTY(BlueprintReadOnly)
    float DryMudAmount;
    
    UPROPERTY(BlueprintReadOnly)
    float BloodAmount;
    
    UPROPERTY(BlueprintReadOnly)
    float DryBloodAmount;
    
    UPROPERTY(BlueprintReadOnly)
    float DirtAmount;
    
    UPROPERTY(BlueprintReadOnly)
    float DustAmount;
    
    UPROPERTY(BlueprintReadOnly)
    float VomitAmount;
    
    THEISLE_API FSkinEffects();
};
