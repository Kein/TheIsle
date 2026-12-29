#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "TINiagaraVfxDiagnosticsSubsystem.generated.h"

UCLASS()
class THEISLE_API UTINiagaraVfxDiagnosticsSubsystem : public UTickableWorldSubsystem {
    GENERATED_BODY()
public:
    UTINiagaraVfxDiagnosticsSubsystem();

    virtual TStatId GetStatId() const override { RETURN_QUICK_DECLARE_CYCLE_STAT(UTINiagaraVfxDiagnosticsSubsystem, STATGROUP_Tickables); }
};
