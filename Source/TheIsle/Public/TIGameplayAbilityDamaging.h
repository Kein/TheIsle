#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "AttributeSet.h"
#include "Engine/HitResult.h"
#include "TIGameplayAbilityDamaging.generated.h"

class ATICharacterBase;
class ATIDinosaurBase;
class UCurveLinearColor;

UCLASS()
class THEISLE_API UTIGameplayAbilityDamaging : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY()
    ATICharacterBase* OwnerCharacter;
    
    UPROPERTY()
    ATIDinosaurBase* OwnerDinosaur;
    
public:
    UPROPERTY(EditDefaultsOnly)
    bool bShouldApplyGoreMask;
    
    UPROPERTY(EditDefaultsOnly)
    bool bShouldApplyGoreMask2;
    
    UPROPERTY(EditDefaultsOnly)
    FName MyAbilityTag;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    float FractureChance;
    
    UPROPERTY(EditDefaultsOnly)
    float FractureMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UCurveLinearColor* FractureMultiplierCurve;
    
    UPROPERTY(EditDefaultsOnly)
    float BleedingChance;
    
    UPROPERTY(EditDefaultsOnly)
    float BleedingMultiplier;
    
    UPROPERTY(EditDefaultsOnly)
    float KnockdownWeightLimitMult;
    
    UPROPERTY(EditDefaultsOnly)
    float KnockdownVelocityMin;
    
    UPROPERTY(EditDefaultsOnly)
    float KnockdownLiftMin;
    
    UPROPERTY(EditDefaultsOnly)
    float KnockdownVelocityMax;
    
    UPROPERTY(EditDefaultsOnly)
    float KnockdownLiftMax;
    
    UPROPERTY(EditDefaultsOnly)
    float StaggerWeightLimitMult;
    
    UPROPERTY(EditDefaultsOnly)
    bool BlockPickup;
    
    UPROPERTY(EditDefaultsOnly)
    bool bCanLock;
    
    UPROPERTY(EditDefaultsOnly)
    bool bRamOnLock;
    
    UPROPERTY(EditDefaultsOnly)
    FGameplayAttribute DamageAttribute;
    
    UPROPERTY(EditDefaultsOnly)
    FName BalanceAttributeRow;
    
public:
    UTIGameplayAbilityDamaging();

protected:
    UFUNCTION(BlueprintCallable)
    bool TrySparLock(ATICharacterBase* Target, const FHitResult& Hit);
    
public:
    UFUNCTION(BlueprintCallable)
    virtual void Stagger(ATICharacterBase* Target, const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable)
    virtual void Knockdown(ATICharacterBase* Target, const FHitResult& Hit);
    
    UFUNCTION(BlueprintPure)
    virtual float GetStaggerWeightLimitMult(ATICharacterBase* Attacker);
    
    UFUNCTION(BlueprintPure)
    virtual float GetOwnerWeight(ATICharacterBase* OwnerOverride);
    
    UFUNCTION(BlueprintPure)
    virtual float GetKnockdownWeightLimitMult(ATICharacterBase* Attacker);
    
    UFUNCTION(BlueprintPure)
    virtual FVector GetKnockdownVelocity(ATICharacterBase* Attacker, ATICharacterBase* Target);
    
    UFUNCTION(BlueprintPure)
    virtual FVector GetKnockdownDirection(ATICharacterBase* Attacker, ATICharacterBase* Target);
    
    UFUNCTION(BlueprintPure)
    UCurveLinearColor* GetFractureMultiplierCurve();
    
    UFUNCTION(BlueprintPure)
    virtual float GetFractureMultiplier();
    
    UFUNCTION(BlueprintPure)
    virtual float GetFractureChance();
    
    UFUNCTION(BlueprintPure)
    virtual float GetBleedingMultiplier();
    
    UFUNCTION(BlueprintPure)
    virtual float GetBleedingChance();
    
    UFUNCTION(BlueprintPure)
    virtual FName GetBalanceAttributeRow(ATICharacterBase* Attacker, ATICharacterBase* Target, const FName& HitBoneName);
    
protected:
    UFUNCTION(BlueprintCallable)
    virtual void DealDamage(ATICharacterBase* Target, const FHitResult& Hit, bool bRanged, bool bClaw, bool bImpale, bool bIgnoreReflection);
    
public:
    UFUNCTION(BlueprintPure)
    virtual bool CanStagger(ATICharacterBase* Attacker, ATICharacterBase* Target, const FHitResult& Hit);
    
    UFUNCTION(BlueprintPure)
    virtual bool CanKnockdown(ATICharacterBase* Attacker, ATICharacterBase* Target, const FHitResult& Hit);
    
};
