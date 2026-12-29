#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/HitResult.h"
#include "TILocationTrigger.generated.h"

class UBoxComponent;
class UPrimitiveComponent;

UCLASS()
class THEISLE_API ATILocationTrigger : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UBoxComponent* BoxComponent;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bShouldTriggerOnServer;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bShouldTriggerOnClient;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName LocationName;
    
    ATILocationTrigger(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    virtual void OnBoxComponentEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    virtual void OnBoxComponentBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
protected:
    UFUNCTION()
    void CheckAnyActorAlreadyOverlapping();
    
};
