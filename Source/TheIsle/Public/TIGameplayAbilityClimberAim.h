#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityClimberAim.generated.h"

class AStaticMeshActor;
class ATIDinosaurBase;
class ITIClimber;
class UAbilityTask_WaitInputRelease;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UStaticMesh;
class UTICharacterMovementComponentBase;
class UTIClimber;
class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityClimberAim : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    UStaticMesh* IndicatorMesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    TSoftObjectPtr<UMaterialInterface> IndicatorMaterial;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    AStaticMeshActor* IndicatorMeshActor;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    UMaterialInstanceDynamic* IndicatorMaterialInstance;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATIDinosaurBase* Dinosaur;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    TScriptInterface<ITIClimber> Climber;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient, VisibleAnywhere)
    UTICharacterMovementComponentBase* Movement;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    UTITickTask* TickTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
public:
    UTIGameplayAbilityClimberAim();

protected:
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void DrawIndicator(float DeltaSeconds);
    
};
