#pragma once
#include "CoreMinimal.h"
#include "TINestJoinRequest.generated.h"

class APlayerController;

USTRUCT(BlueprintType)
struct FTINestJoinRequest {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite)
    APlayerController* Controller;
    
    UPROPERTY(BlueprintReadWrite)
    FString SteamId;
    
    UPROPERTY(BlueprintReadWrite)
    FString Name;
    
    UPROPERTY(BlueprintReadWrite)
    bool bAccepted;
    
    THEISLE_API FTINestJoinRequest();
};
