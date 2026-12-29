#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TISpectatorManager.generated.h"

class AController;
class APlayerController;
class ATIActorPoolManager;
class ATIAdminPawn;
class ATICharacterBase;
class ATIEdiblePlant;
class ATIPlayerController;

UCLASS()
class THEISLE_API ATISpectatorManager : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY()
    TSet<ATIEdiblePlant*> AllPlantActors;
    
    UPROPERTY()
    TSet<ATICharacterBase*> AllCharBaseActors;
    
    UPROPERTY()
    TSet<ATIAdminPawn*> AllAdminPawnActors;
    
    UPROPERTY()
    TSet<ATIPlayerController*> OnlyAdminPlayersControllers;
    
    UPROPERTY()
    TSet<ATICharacterBase*> AllAIBaseActors;
    
    UPROPERTY()
    TObjectPtr<ATIActorPoolManager> ActorPoolManager;
    
public:
    ATISpectatorManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void EventOnPlayerLoggedOut(AController* Controller);
    
    UFUNCTION()
    void EventOnPlayerLoggedIn(APlayerController* Controller);
    
    UFUNCTION()
    void EventOnPlantSpawned(const ATIEdiblePlant* NewPlant);
    
    UFUNCTION()
    void EventAIOnCharacterSpawned(const ATICharacterBase* NewCharacter);
    
    UFUNCTION()
    void EventAIOnActorSpawned(const AActor* NewCharacter);
    
};
