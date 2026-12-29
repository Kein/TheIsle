#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "TIClimber.generated.h"

UINTERFACE()
class UTIClimber : public UInterface {
    GENERATED_BODY()
};

class ITIClimber : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION()
    virtual void PerformWalkingJump() PURE_VIRTUAL(PerformWalkingJump,);
    
    UFUNCTION()
    virtual FVector GetJumpVelocityVector() const PURE_VIRTUAL(GetJumpVelocityVector, return FVector{};);
    
};
