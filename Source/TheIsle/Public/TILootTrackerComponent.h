#pragma once
#include "CoreMinimal.h"
#include "Components/SphereComponent.h"
#include "TILootTrackerComponent.generated.h"

UCLASS(EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTILootTrackerComponent : public USphereComponent {
    GENERATED_BODY()
public:
    UTILootTrackerComponent(const FObjectInitializer& ObjectInitializer);

};
