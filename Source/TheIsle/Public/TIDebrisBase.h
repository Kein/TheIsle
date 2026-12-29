#pragma once
#include "CoreMinimal.h"
#include "TIGoreBase.h"
#include "Engine/TimerHandle.h"
#include "TIDebrisBase.generated.h"

UCLASS()
class THEISLE_API ATIDebrisBase : public ATIGoreBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    float CleanUpRate;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FTimerHandle CleanUpHandle;
    
public:
    ATIDebrisBase(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void StartCleanUp();
    
    UFUNCTION(BlueprintCallable)
    void Cleanup();
    
};
