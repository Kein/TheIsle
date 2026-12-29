#pragma once
#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "IReplayHUD.generated.h"

UCLASS(NonTransient)
class THEISLE_API AIReplayHUD : public AHUD {
    GENERATED_BODY()
public:
    AIReplayHUD(const FObjectInitializer& ObjectInitializer);

};
