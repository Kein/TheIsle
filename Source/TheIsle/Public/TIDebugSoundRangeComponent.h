#pragma once
#include "CoreMinimal.h"
#include "Components/LineBatchComponent.h"
#include "TIDebugSoundRangeComponent.generated.h"

UCLASS(ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIDebugSoundRangeComponent : public ULineBatchComponent {
    GENERATED_BODY()
public:
    UTIDebugSoundRangeComponent(const FObjectInitializer& ObjectInitializer);

};
