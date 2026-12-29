#pragma once
#include "CoreMinimal.h"
#include "Components/BoxComponent.h"
#include "TIParamsInternalParts.h"
#include "TIInternalPartBox.generated.h"

UCLASS(EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIInternalPartBox : public UBoxComponent, public ITIParamsInternalParts {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    float DamageModifier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    float DepthModifier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    uint8 PartID;
    
public:
    UTIInternalPartBox(const FObjectInitializer& ObjectInitializer);

};
