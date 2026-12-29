#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "TIEquipmentGunInterface.generated.h"

class UNiagaraSystem;
class UParticleSystem;
class USoundBase;

UINTERFACE(Blueprintable)
class UTIEquipmentGunInterface : public UInterface {
    GENERATED_BODY()
};

class ITIEquipmentGunInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintImplementableEvent)
    bool GetMuzzleFlashVFX_Niagara(UNiagaraSystem*& VFX);
    
    UFUNCTION(BlueprintImplementableEvent)
    bool GetMuzzleFlashVFX_Cascade(UParticleSystem*& VFX);
    
    UFUNCTION(BlueprintImplementableEvent)
    bool GetFireSounds(USoundBase*& Sound);
    
};
