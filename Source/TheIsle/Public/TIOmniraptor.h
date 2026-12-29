#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TIOmniraptor.generated.h"

UCLASS()
class THEISLE_API ATIOmniraptor : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere)
    float AIPairSpawnChance;
    
    UPROPERTY(EditAnywhere)
    int32 AIPairSpawnSize;
    
public:
    ATIOmniraptor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintPure)
    int32 GetAIPairSpawnSize() const;
    
    UFUNCTION(BlueprintPure)
    float GetAIPairSpawnChance() const;
    
};
