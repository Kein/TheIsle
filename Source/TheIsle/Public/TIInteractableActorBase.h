#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EInteractableType.h"
#include "TIInteractableActorBase.generated.h"

class ATICharacterBase;
class UPrimitiveComponent;

UCLASS()
class THEISLE_API ATIInteractableActorBase : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    EInteractableType InteractableType;
    
    ATIInteractableActorBase(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool TryInteract(ATICharacterBase* Character);
    
    UFUNCTION(BlueprintNativeEvent, BlueprintPure)
    FString GetInteractionHintId(ATICharacterBase* Character) const;
    
    UFUNCTION(BlueprintImplementableEvent)
    void DamageFenceSpline(UPrimitiveComponent* InstancedMesh, float AttackerWeight);
    
    UFUNCTION(BlueprintNativeEvent, BlueprintPure)
    bool CanInteractWithCharacter(ATICharacterBase* Character) const;
    
};
