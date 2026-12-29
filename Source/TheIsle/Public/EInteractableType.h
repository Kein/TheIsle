#pragma once
#include "CoreMinimal.h"
#include "EInteractableType.generated.h"

UENUM(BlueprintType)
enum class EInteractableType : uint8 {
    IT_MudDirtBath,
    IT_Mineral,
    IT_Tree,
    IT_Gore,
    IT_Drinkable,
    IT_Destructible,
    IT_None,
};
