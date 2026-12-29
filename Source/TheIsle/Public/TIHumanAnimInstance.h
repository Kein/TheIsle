#pragma once
#include "CoreMinimal.h"
#include "TIAnimInstanceBase.h"
#include "TIHumanAnimInstance.generated.h"

class ATIHumanBase;
class UTIHumanMovementComponent;

UCLASS(NonTransient)
class THEISLE_API UTIHumanAnimInstance : public UTIAnimInstanceBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    ATIHumanBase* HumanCharacter;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Instanced)
    UTIHumanMovementComponent* HumanCharacterMovement;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsTurningInPlace: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bUseForwardMovement: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsProne: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float AbsoluteTurnSpeed;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float ForwardAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float BackwardsAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float RightAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float LeftAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float ForwardAdditiveAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float BackwardsAdditiveAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float RightAdditiveAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float LeftAdditiveAlpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float LeanForward;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float LeanRight;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float MovementDirectionInterpSpeed;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector RelativeMovement;
    
public:
    UTIHumanAnimInstance();

};
