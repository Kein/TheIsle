#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "TIClientDataLayerSubsystem.generated.h"

class UFunction;

UCLASS()
class THEISLE_API UTIClientDataLayerSubsystem : public UTickableWorldSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Transient)
    TObjectPtr<UFunction> EffectiveActiveNamesRepNotify;
    
    UPROPERTY(Transient)
    TObjectPtr<UFunction> EffectiveLoadedNamesRepNotify;
    
public:
    UTIClientDataLayerSubsystem();

    virtual TStatId GetStatId() const override { RETURN_QUICK_DECLARE_CYCLE_STAT(UTIClientDataLayerSubsystem, STATGROUP_Tickables); }
};
