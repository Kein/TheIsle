#pragma once
#include "CoreMinimal.h"
#include "Components/SphereComponent.h"
#include "TILootSourceComponent.generated.h"

UCLASS(EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTILootSourceComponent : public USphereComponent {
    GENERATED_BODY()
public:
    UTILootSourceComponent(const FObjectInitializer& ObjectInitializer);

};
