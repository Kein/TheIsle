#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SpectatorData.h"
#include "TISpectatorName.generated.h"

UCLASS()
class THEISLE_API ATISpectatorName : public AActor {
    GENERATED_BODY()
public:
    ATISpectatorName(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdateSpectatorInfo(FSpectatorData Data);
    
    UFUNCTION(BlueprintPure)
    FSpectatorData GetSpectatorInfo() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BPForceUpdateSpectatorInfo();
    
};
