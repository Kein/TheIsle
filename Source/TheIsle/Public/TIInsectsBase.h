#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ECorpseType.h"
#include "TIInsectsBase.generated.h"

class ATICharacterBase;
class UNiagaraComponent;
class USceneComponent;
class USphereComponent;

UCLASS()
class THEISLE_API ATIInsectsBase : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Replicated, Transient)
    ATICharacterBase* Character;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USceneComponent* SceneComponent;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UNiagaraComponent* NiagaraComponent;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USphereComponent* SphereComponent;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bIsBeeType;
    
    ATIInsectsBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION()
    void SetEnableReplication();
    
    UFUNCTION()
    void SetDisableReplication();
    
    UFUNCTION(BlueprintImplementableEvent)
    void SetAmountAsState(ECorpseType CorpseStage);
    
    UFUNCTION()
    void DestroyInsectActorTimer();
    
    UFUNCTION(BlueprintCallable)
    void DestroyInsectActor();
    
};
