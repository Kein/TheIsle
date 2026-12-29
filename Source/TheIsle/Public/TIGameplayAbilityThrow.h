#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Templates/SubclassOf.h"
#include "Engine/EngineTypes.h"
#include "Engine/HitResult.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "TIGameplayAbilityThrow.generated.h"

class AActor;
class ACharacter;
class ATICharacterBase;
class ATIDinosaurBase;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityThrow : public UGameplayAbility {
    GENERATED_BODY()
public:
    UPROPERTY()
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
    UPROPERTY()
    ATICharacterBase* DraggedActor;
    
    UTIGameplayAbilityThrow();

    UFUNCTION()
    void OnMovementChangedCallback(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode);
    
    UFUNCTION()
    void OnLandedCallback(const FHitResult& Hit);
    
    UFUNCTION()
    void OnAbilityThrowEvent();
    
    UFUNCTION()
    void OnAbilityEnd();
    
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
};
