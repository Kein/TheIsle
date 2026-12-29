#pragma once
#include "CoreMinimal.h"
#include "Components/SphereComponent.h"
#include "TIParamsInternalParts.h"
#include "TIInternalPartSphere.generated.h"

UCLASS(EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIInternalPartSphere : public USphereComponent, public ITIParamsInternalParts {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    float DamageModifier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    float DepthModifier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    uint8 PartID;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    float InternalPartHitTrackerTime;
    
public:
    UTIInternalPartSphere(const FObjectInitializer& ObjectInitializer);

};
