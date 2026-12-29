#pragma once
#include "CoreMinimal.h"
#include "Engine/GameViewportClient.h"
#include "TIClientGameViewport.generated.h"

UCLASS(NonTransient)
class THEISLE_API UTIClientGameViewport : public UGameViewportClient {
    GENERATED_BODY()
public:
    UTIClientGameViewport();

};
