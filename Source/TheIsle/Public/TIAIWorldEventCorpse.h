#pragma once
#include "CoreMinimal.h"
#include "TIAIWorldEventBase.h"
#include "Templates/SubclassOf.h"
#include "TIAIWorldEventCorpse.generated.h"

class ATICharacterBase;

UCLASS()
class THEISLE_API ATIAIWorldEventCorpse : public ATIAIWorldEventBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere)
    TSubclassOf<ATICharacterBase> ScavengerClass;
    
    UPROPERTY(EditAnywhere)
    int32 MinGroupSize;
    
    UPROPERTY(EditAnywhere)
    int32 MaxGroupSize;
    
    UPROPERTY(EditAnywhere)
    float SpawnRadius;
    
    UPROPERTY(EditAnywhere)
    float SpawnHeightTolerance;
    
public:
    ATIAIWorldEventCorpse(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    bool CanPathToCorpse();
    
};
