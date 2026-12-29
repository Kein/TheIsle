#pragma once
#include "CoreMinimal.h"
#include "Components/CapsuleComponent.h"
#include "TIParamsInternalParts.h"
#include "TIInternalPartCapsule.generated.h"

UCLASS(EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIInternalPartCapsule : public UCapsuleComponent, public ITIParamsInternalParts {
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
    UTIInternalPartCapsule(const FObjectInitializer& ObjectInitializer);

};
