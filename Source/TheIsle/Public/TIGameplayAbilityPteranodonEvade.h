#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "Engine/EngineTypes.h"
#include "TIGameplayAbilityPteranodonEvade.generated.h"

class ACharacter;

UCLASS()
class THEISLE_API UTIGameplayAbilityPteranodonEvade : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName EvadeMontageName;
    
    UPROPERTY(EditDefaultsOnly)
    FName EvadeIdleSectionName;
    
    UPROPERTY(EditDefaultsOnly)
    FName EvadeEndMontageName;
    
    UPROPERTY(EditDefaultsOnly)
    bool bDisableMovementOnLanding;
    
    UPROPERTY(EditDefaultsOnly)
    float BackwardLaunch;
    
    UPROPERTY(EditDefaultsOnly)
    float UpwardLaunch;
    
    UPROPERTY(EditDefaultsOnly)
    float JuvenileUpwardLaunchMultiplier;
    
    UPROPERTY(EditDefaultsOnly)
    float JuvenileAirGravityScale;
    
    UPROPERTY(EditDefaultsOnly)
    float LandingMovementLockDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float MaxEvadeDuration;
    
public:
    UTIGameplayAbilityPteranodonEvade();

protected:
    UFUNCTION()
    void ReleaseLandingMovementLock();
    
    UFUNCTION()
    void OnMovementModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode);
    
    UFUNCTION()
    void LaunchBackAndUp();
    
};
