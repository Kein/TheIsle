#pragma once
#include "CoreMinimal.h"
#include "TIAIWorldEventBase.h"
#include "TIAIWorldEventPteroScare.generated.h"

class USoundBase;
class UStaticMesh;

UCLASS()
class THEISLE_API ATIAIWorldEventPteroScare : public ATIAIWorldEventBase {
    GENERATED_BODY()
public:
private:
    UPROPERTY(EditAnywhere)
    TArray<UStaticMesh*> BushFilter;
    
    UPROPERTY(EditAnywhere)
    TArray<UStaticMesh*> TreeFilter;
    
    UPROPERTY(EditAnywhere)
    TArray<UStaticMesh*> GeneralFilter;
    
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    USoundBase* SoundTrapFoley;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    USoundBase* SoundTrapRoost;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    USoundBase* SoundTrapWingsFlap;
    
    ATIAIWorldEventPteroScare(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(Client, Reliable)
    void SpawnSoundTrap();
    
    UFUNCTION(BlueprintImplementableEvent)
    void SpawnPteroScareEffects();
    
    UFUNCTION(Client, Reliable)
    void SpawnHarassSounds();
    
    UFUNCTION()
    void DelayedSoundTrap(USoundBase* Sound);
    
};
