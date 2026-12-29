#pragma once
#include "CoreMinimal.h"
#include "Engine/DecalActor.h"
#include "TIClawMark.generated.h"

UCLASS()
class THEISLE_API ATIClawMark : public ADecalActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(ReplicatedUsing=OnRep_FadeOutDuration)
    float FadeOutDuration;
    
public:
    ATIClawMark(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION()
    void OnRep_FadeOutDuration();
    
};
