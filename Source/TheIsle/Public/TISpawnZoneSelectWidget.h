#pragma once
#include "CoreMinimal.h"
#include "TIFocusableUserWidget.h"
#include "SpawnCooldowns.h"
#include "TISpawnZoneSelectWidget.generated.h"

UCLASS(Abstract, EditInlineNew)
class THEISLE_API UTISpawnZoneSelectWidget : public UTIFocusableUserWidget {
    GENERATED_BODY()
public:
    UTISpawnZoneSelectWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintImplementableEvent)
    void SpawnCooldownsCallback(const TArray<FSpawnCooldowns>& Cooldowns);
    
    UFUNCTION(BlueprintCallable)
    void RequestSpawnZones();
    
};
