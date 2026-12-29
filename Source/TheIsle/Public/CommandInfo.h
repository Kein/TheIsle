#pragma once
#include "CoreMinimal.h"
#include "CommandInfo.generated.h"

USTRUCT(BlueprintType)
struct FCommandInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString Command;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString Description;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsDeveloperAdvanced;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsDeveloperBasic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsAdmin;
    
    THEISLE_API FCommandInfo();
};
