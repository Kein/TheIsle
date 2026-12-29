#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TINameWidgetActor.generated.h"

class UWidgetComponent;

UCLASS()
class THEISLE_API ATINameWidgetActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UWidgetComponent* NameWidget;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float LifeSpawnTime;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FString PlayerName;
    
    ATINameWidgetActor(const FObjectInitializer& ObjectInitializer);

};
