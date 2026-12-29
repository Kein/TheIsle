#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "TIRenderReportSubsystem.generated.h"

class ACameraActor;

UCLASS()
class THEISLE_API UTIRenderReportSubsystem : public UTickableWorldSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY()
    TObjectPtr<ACameraActor> Camera;
    
public:
    UTIRenderReportSubsystem();

    virtual TStatId GetStatId() const override { RETURN_QUICK_DECLARE_CYCLE_STAT(UTIRenderReportSubsystem, STATGROUP_Tickables); }
};
