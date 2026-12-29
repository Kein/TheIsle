#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EBurrowStage.h"
#include "TIBaseBurrow.generated.h"

class ATICharacterBase;
class UBoxComponent;
class UNiagaraSystem;
class USceneComponent;
class USoundCue;
class UStaticMeshComponent;

UCLASS()
class THEISLE_API ATIBaseBurrow : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    ATICharacterBase* OwnerCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced)
    UStaticMeshComponent* BurrowMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced)
    UBoxComponent* BiteBox;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere, Instanced)
    USceneComponent* NestEntryPoint;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UNiagaraSystem* DirtHitFix;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UNiagaraSystem* DestroyedHitFx;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    USoundCue* BurrowCollapseSound;
    
    UPROPERTY()
    float CharacterEnterTime;
    
public:
    UPROPERTY(ReplicatedUsing=OnRep_IsAnimatingBurrow)
    bool bIsAnimatingBurrow;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TArray<ATICharacterBase*> CharactersInside;
    
    ATIBaseBurrow(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION()
    void SpawnHitFX();
    
    UFUNCTION()
    void OnRep_IsAnimatingBurrow();
    
    UFUNCTION()
    EBurrowStage GetCurrentStage() const;
    
    UFUNCTION()
    virtual void EndInteraction(bool bCompleted);
    
protected:
    UFUNCTION()
    virtual void DestroyBurrow();
    
public:
    UFUNCTION()
    virtual void DecayBurrow();
    
    UFUNCTION()
    virtual bool CanInteract();
    
    UFUNCTION()
    virtual void CancelBurrowInteraction();
    
    UFUNCTION()
    virtual void BurrowInteraction();
    
    UFUNCTION()
    virtual void AnimateBurrowDigging();
    
};
