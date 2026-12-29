#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TITyrannosaurus.generated.h"

UCLASS()
class THEISLE_API ATITyrannosaurus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
    ATITyrannosaurus(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(Reliable, Server, WithValidation)
    void ServerSendCrushReleaseEvent();
    
};
