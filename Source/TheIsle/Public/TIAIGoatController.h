#pragma once
#include "CoreMinimal.h"
#include "TIAIAnimalController.h"
#include "TIAIGoatController.generated.h"

class UAnimMontage;

UCLASS()
class THEISLE_API ATIAIGoatController : public ATIAIAnimalController {
    GENERATED_BODY()
public:
    UPROPERTY()
    bool bIsSitting;
    
    UPROPERTY()
    float GrazingEndTime;
    
    UPROPERTY()
    float NextIdleAnimChangeTime;
    
    UPROPERTY()
    float IdleAnimChangeInterval;
    
    UPROPERTY()
    float StartFightTime;
    
    UPROPERTY()
    bool bIsPlayingFightMontage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UAnimMontage* AlertMontage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UAnimMontage* HindKickMontage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UAnimMontage* ForwardKickMontage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UAnimMontage* Fight1Montage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UAnimMontage* Fight2Montage;
    
    ATIAIGoatController(const FObjectInitializer& ObjectInitializer);

};
