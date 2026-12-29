#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "ActorSaveData.h"
#include "TIDestructibleHLODDestroyedInstanceSaveData.h"
#include "TISaveGame.generated.h"

UCLASS()
class THEISLE_API UTISaveGame : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY()
    TArray<FActorSaveData> SavedActors;
    
    UPROPERTY()
    TArray<FTIDestructibleHLODDestroyedInstanceSaveData> SavedDestroyedHLODInstances;
    
    UPROPERTY()
    FString ProjectVersion;
    
    UTISaveGame();

};
