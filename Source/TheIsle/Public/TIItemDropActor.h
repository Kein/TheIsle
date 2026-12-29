#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIItemDropActor.generated.h"

class USceneComponent;
class UTIEquipmentComponent;

UCLASS()
class THEISLE_API ATIItemDropActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    USceneComponent* Root;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UTIEquipmentComponent* EquipmentComponent;
    
    ATIItemDropActor(const FObjectInitializer& ObjectInitializer);

};
