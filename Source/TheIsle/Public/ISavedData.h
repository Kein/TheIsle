#pragma once
#include "CoreMinimal.h"
#include "IPlayerBannedData.h"
#include "ISavedData.generated.h"

USTRUCT(BlueprintType)
struct FISavedData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FIPlayerBannedData> BannedPlayerData;
    
    THEISLE_API FISavedData();
};
