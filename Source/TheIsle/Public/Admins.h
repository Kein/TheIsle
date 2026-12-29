#pragma once
#include "CoreMinimal.h"
#include "Admins.generated.h"

USTRUCT(BlueprintType)
struct FAdmins {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FString Name;
    
    UPROPERTY(BlueprintReadOnly)
    FString SteamId;
    
    THEISLE_API FAdmins();
};
