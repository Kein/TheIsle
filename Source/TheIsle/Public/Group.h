#pragma once
#include "CoreMinimal.h"
#include "Group.generated.h"

USTRUCT(BlueprintType)
struct FGroup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 ID;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TMap<FString, FString> SteamIdNameMap;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<FString> Admins;
    
    UPROPERTY(BlueprintReadOnly)
    FString Leader;
    
    UPROPERTY(BlueprintReadOnly)
    FString Class;
    
    THEISLE_API FGroup();
};
