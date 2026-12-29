#pragma once
#include "CoreMinimal.h"
#include "AnimMovementState.generated.h"

USTRUCT(BlueprintType)
struct FAnimMovementState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsMoving: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsMovingDown: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsSwimming: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsCrouched: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsFalling: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsFlying: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsOnGround: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsTrotting: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsSprinting: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsJumping: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsResting: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsSleeping: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsScenting: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsDraggingL: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsDraggingR: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsCarrying: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsLunging: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bWasPounceHitSmall: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bWasPounceHitSmallF: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bPounceStruggleSmall: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bPounceStruggleSmallF: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bPounceRecoverySmall: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bPounceRecoverySmallF: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bAdjustingOverlap: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsGrazing: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bJustSurfaced: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsUnderwater: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsBreaching: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsWaterJumping: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsLatching: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsLatchClimbing: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsLatchSliding: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bUseHorizontalLatch: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bUseSpecialRest: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsHillSliding: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bAreLegsFractured: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsHeadFractured: 1;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    uint8 bIsBodyFractured: 1;
    
    THEISLE_API FAnimMovementState();
};
