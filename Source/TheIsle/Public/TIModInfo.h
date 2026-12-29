#pragma once
#include "CoreMinimal.h"
#include "ETIModSource.h"
#include "TIModInfo.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FTIModInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FString Name;
    
    UPROPERTY(BlueprintReadOnly)
    FString Title;
    
    UPROPERTY(BlueprintReadOnly)
    FString Version;
    
    UPROPERTY(BlueprintReadOnly)
    FString GameVersion;
    
    UPROPERTY(BlueprintReadOnly)
    FString BuildId;
    
    UPROPERTY(BlueprintReadOnly)
    FString WorkshopId;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<FString> Maps;
    
    UPROPERTY(BlueprintReadOnly)
    ETIModSource Source;
    
    UPROPERTY(BlueprintReadOnly)
    FString Directory;
    
    UPROPERTY(BlueprintReadOnly)
    FString PakFile;
    
    UPROPERTY(BlueprintReadOnly)
    FString ContentHash;
    
    UPROPERTY(BlueprintReadOnly)
    bool bMounted;
    
    FTIModInfo();
};
