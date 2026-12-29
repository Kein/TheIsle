#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "TIMemoryReportSubsystem.generated.h"

UCLASS()
class THEISLE_API UTIMemoryReportSubsystem : public UTickableWorldSubsystem {
    GENERATED_BODY()
public:
    UTIMemoryReportSubsystem();

    virtual TStatId GetStatId() const override { RETURN_QUICK_DECLARE_CYCLE_STAT(UTIMemoryReportSubsystem, STATGROUP_Tickables); }
};
