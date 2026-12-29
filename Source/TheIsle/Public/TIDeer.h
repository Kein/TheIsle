#pragma once
#include "CoreMinimal.h"
#include "TIAnimalBase.h"
#include "TIDeer.generated.h"

class USkeletalMesh;

UCLASS()
class THEISLE_API ATIDeer : public ATIAnimalBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere)
    USkeletalMesh* AntlerSkeletalMesh;
    
public:
    ATIDeer(const FObjectInitializer& ObjectInitializer);

};
