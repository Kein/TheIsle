#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "NiagaraDataInterfaceExport.h"
#include "TIFishSchoolParticleCallback.generated.h"

UCLASS()
class UTIFishSchoolParticleCallback : public UObject, public INiagaraParticleCallbackHandler {
    GENERATED_BODY()
public:
    UTIFishSchoolParticleCallback();

};
