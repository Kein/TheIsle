#pragma once
#include "CoreMinimal.h"
#include "TIPowerSwingDinosaur.h"
#include "TICamarasaurus.generated.h"

class USceneComponent;

UCLASS()
class THEISLE_API ATICamarasaurus : public ATIPowerSwingDinosaur {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USceneComponent* ImpaleLocation;
    
    ATICamarasaurus(const FObjectInitializer& ObjectInitializer);

};
