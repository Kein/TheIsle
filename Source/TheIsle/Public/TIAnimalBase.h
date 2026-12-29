#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "Engine/TimerHandle.h"
#include "TIAnimalBase.generated.h"

class USkeletalMesh;
class USoundBase;

UCLASS()
class THEISLE_API ATIAnimalBase : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere)
    USkeletalMesh* AlternateMesh;
    
    UPROPERTY(EditAnywhere)
    float LookYawAmplitude;
    
    UPROPERTY(EditAnywhere)
    float LookPitchAmplitude;
    
    UPROPERTY(EditAnywhere)
    float LookNoiseSpeed;
    
    UPROPERTY()
    FTimerHandle ResetbCanPlayIdles;
    
    UPROPERTY()
    FTimerHandle RandomIdleVocalTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<USoundBase*> IdleSounds;
    
    UPROPERTY(BlueprintReadOnly, ReplicatedUsing=OnRep_bCanPlayIdles)
    bool bCanPlayIdles;
    
public:
    ATIAnimalBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION()
    virtual void UpdateGender();
    
public:
    UFUNCTION()
    void SetCanPlayVocals(bool bCanPlay);
    
protected:
    UFUNCTION()
    void ResetIdleTimer();
    
    UFUNCTION()
    void OnRep_bCanPlayIdles();
    
public:
    UFUNCTION()
    void OnAnimalDamaged();
    
    UFUNCTION()
    void OnAnimalAlarmed();
    
    UFUNCTION()
    bool GetCanPlayVocals() const;
    
protected:
    UFUNCTION(Client, Reliable)
    void ClientPlaySound(USoundBase* SoundToPlay, FVector Origin, bool bForcePlay);
    
    UFUNCTION()
    void CallRandomIdleVocal();
    
};
