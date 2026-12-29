#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIHallucinationFogActor.generated.h"

UCLASS()
class THEISLE_API ATIHallucinationFogActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    int32 StrengthIndex;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bComesFromDilo;
    
    ATIHallucinationFogActor(const FObjectInitializer& ObjectInitializer);

};
