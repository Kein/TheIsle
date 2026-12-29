#pragma once
#include "CoreMinimal.h"
#include "SlidingFootIKTarget.generated.h"

USTRUCT(BlueprintType)
struct FSlidingFootIKTarget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Transient)
    bool bHitGround;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float Alpha;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector EffectorComponentLocation;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector EffectorComponentOffset;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FRotator EffectorWorldRotation;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector HitWorldLocation;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector SurfaceWorldNormal;
    
    THEISLE_API FSlidingFootIKTarget();
};
