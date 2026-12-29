#pragma once
#include "CoreMinimal.h"
#include "TIAIBaseController.h"
#include "Templates/SubclassOf.h"
#include "AITypes.h"
#include "Engine/TimerHandle.h"
#include "TIAIPsittacosaurusController.generated.h"

class ATICharacterBase;
class ATIFruitBase;
class ATIPsittacosaurus;

UCLASS()
class THEISLE_API ATIAIPsittacosaurusController : public ATIAIBaseController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<TSubclassOf<ATICharacterBase>> CarcassBlueprints;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<TSubclassOf<ATIFruitBase>> FruitBlueprints;
    
private:
    UPROPERTY()
    ATIPsittacosaurus* Psittacosaurus;
    
    UPROPERTY()
    bool bHeadingToBurrow;
    
    UPROPERTY()
    bool bIsIdling;
    
    UPROPERTY()
    bool bShouldFindNewBurrow;
    
    UPROPERTY()
    float IdleDistance;
    
    UPROPERTY()
    bool bHasFruit;
    
    UPROPERTY()
    bool bHasBody;
    
    UPROPERTY()
    bool bHasSetType;
    
    UPROPERTY()
    FAIRequestID BurrowMoveToRequestID;
    
    UPROPERTY()
    FTimerHandle BurrowInteractingTimer;
    
    UPROPERTY()
    ATICharacterBase* Carcass;
    
    UPROPERTY()
    ATIFruitBase* FruitRef;
    
    UPROPERTY()
    bool bShouldHeadToBurrow;
    
public:
    ATIAIPsittacosaurusController(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION()
    void TickEscapedBurrow();
    
    UFUNCTION()
    void TickBurrowBehaviour();
    
    UFUNCTION()
    void StartTickFleeExternal();
    
    UFUNCTION()
    void StartEscapedBurrow();
    
    UFUNCTION()
    void SpawnCarriedObject();
    
    UFUNCTION()
    void OnBurrowInteractingCompleted();
    
    UFUNCTION()
    void DropCarriedObject();
    
};
