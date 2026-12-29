#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "TIReplaySavedPreset.h"
#include "TIReplayPresetSaveGame.generated.h"

UCLASS()
class THEISLE_API UTIReplayPresetSaveGame : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY()
    int32 Version;
    
    UPROPERTY()
    TArray<FTIReplaySavedPreset> Presets;
    
    UTIReplayPresetSaveGame();

};
