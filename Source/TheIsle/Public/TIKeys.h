#pragma once
#include "CoreMinimal.h"
#include "TIKeys.generated.h"

USTRUCT(BlueprintType)
struct FTIKeys {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 BackupKey;
    
    THEISLE_API FTIKeys();
};
