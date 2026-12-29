#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ATIDebugBillboardActor.generated.h"

class UWidgetComponent;

UCLASS()
class THEISLE_API AATIDebugBillboardActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced)
    UWidgetComponent* WidgetComponent;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString OwnerName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsFocus;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsSimplifiedInfo;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString CurrentThought;
    
    AATIDebugBillboardActor(const FObjectInitializer& ObjectInitializer);

};
