#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "TIGameplayAbilityBeipiForage.generated.h"

class AActor;
class ATIBeipiaosaurus;
class ATIDinosaurBase;
class UAbilityTask_WaitInputRelease;
class UTIDivingDinosaurMovementComponent;

UCLASS()
class THEISLE_API UTIGameplayAbilityBeipiForage : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    float SpawnChance;
    
    UPROPERTY(EditDefaultsOnly)
    TSoftClassPtr<ATIDinosaurBase> AIClass;
    
    UPROPERTY(EditDefaultsOnly)
    FName MontageName;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
    UPROPERTY(VisibleAnywhere)
    ATIBeipiaosaurus* Beipiaosaurus;
    
    UPROPERTY(VisibleAnywhere)
    AActor* ForagingSpot;
    
    UPROPERTY(Instanced, VisibleAnywhere)
    UTIDivingDinosaurMovementComponent* MovementComponent;
    
public:
    UTIGameplayAbilityBeipiForage();

protected:
    UFUNCTION()
    void SpawnAI();
    
public:
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
protected:
    UFUNCTION()
    void OnAnimationCompleted();
    
};
