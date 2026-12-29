#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "TIAnimNotifyCharacterEffects.generated.h"

UCLASS(CollapseCategories)
class THEISLE_API UTIAnimNotifyCharacterEffects : public UAnimNotify {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool IsFootprintVelocityOnOff;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName BoneName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsBodyImpact;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsFootstep;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName EffectRowName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsVocals;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsHeavy;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    double Pitch;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    double Volume;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bEnableUnderwater;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bEnableOnWaterSurface;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bRespectBoneRotation;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bAttach;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsWebbed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsHuman;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bDisableForPartialMontages;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 MetaIndex;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsHillSlide;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsSlide;
    
    UTIAnimNotifyCharacterEffects();

};
