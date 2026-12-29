#pragma once
#include "CoreMinimal.h"
#include "AttributeSet.h"
#include "TIAttributeSetBase.generated.h"

UCLASS(BlueprintType)
class THEISLE_API UTIAttributeSetBase : public UAttributeSet {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_Health)
    FGameplayAttributeData Health;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_MaxHealth)
    FGameplayAttributeData MaxHealth;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_Stamina)
    FGameplayAttributeData Stamina;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_MaxStamina)
    FGameplayAttributeData MaxStamina;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_Hunger)
    FGameplayAttributeData Hunger;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_MaxHunger)
    FGameplayAttributeData MaxHunger;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_Thirst)
    FGameplayAttributeData Thirst;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_MaxThirst)
    FGameplayAttributeData MaxThirst;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_Damage)
    FGameplayAttributeData Damage;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData DamageHolder;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_Weight)
    FGameplayAttributeData Weight;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_FoodValue)
    FGameplayAttributeData FoodValue;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_MaxFoodValue)
    FGameplayAttributeData MaxFoodValue;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_RottenValue)
    FGameplayAttributeData RottenValue;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData MaxRottenValue;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData StaminaDecay;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData StaminaDecayMultiplier;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData HungerDecay;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData HungerDecayMultiplier;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData ThirstDecay;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData ThirstDecayMultiplier;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData HealthDecay;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData HealthDecayMultiplier;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData FractureHealthRegen;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData FractureHealthRegenMultiplier;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData LegsFractureHealthRegen;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData BloodDecay;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData BloodDecayMultiplier;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData OxygenDecay;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData OxygenDecayMultiplier;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_NightVisionValue)
    FGameplayAttributeData NightVisionRange;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData OriginalNightVisionRange;
    
    UPROPERTY(BlueprintReadOnly)
    FGameplayAttributeData NightVisionRangeMultiplier;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData ScentRange;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData OriginalScentRange;
    
    UPROPERTY(BlueprintReadOnly)
    FGameplayAttributeData ScentRangeMultiplier;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData GrowthTimeMultiplier;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_Oxygen)
    FGameplayAttributeData Oxygen;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData MaxOxygen;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_HungerOffset)
    FGameplayAttributeData HungerOffset;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData Scale;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData PackRange;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData PackValue;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData PackValueMixed;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_LockedDamage)
    FGameplayAttributeData LockedDamage;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData LockedDamageDecay;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData LockedDamageDecayMultiplier;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData Odor;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_Blood)
    FGameplayAttributeData Blood;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_MaxBlood)
    FGameplayAttributeData MaxBlood;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_BleedResistance)
    FGameplayAttributeData BleedResistance;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_FractureResistance)
    FGameplayAttributeData FractureResistance;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData OriginalMaxStamina;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData OriginalMaxHunger;
    
    UPROPERTY(BlueprintReadWrite)
    FGameplayAttributeData OriginalMaxThirst;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_HeadFractureMaxHealthValue)
    FGameplayAttributeData HeadFractureMaxHealth;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_HeadFractureHealthValue)
    FGameplayAttributeData HeadFractureHealth;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_BodyFractureMaxHealthValue)
    FGameplayAttributeData BodyFractureMaxHealth;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_BodyFractureHealthValue)
    FGameplayAttributeData BodyFractureHealth;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_LegsFractureMaxHealthValue)
    FGameplayAttributeData LegsFractureMaxHealth;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_LegsFractureHealthValue)
    FGameplayAttributeData LegsFractureHealth;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_BodyFractureStaminaModifier)
    FGameplayAttributeData BodyFractureStaminaModifier;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_Bacteria)
    FGameplayAttributeData Bacteria;
    
    UPROPERTY(BlueprintReadOnly)
    FGameplayAttributeData AttackPowerMultiplier;
    
    UPROPERTY(BlueprintReadOnly)
    FGameplayAttributeData DefensePowerMultiplier;
    
    UPROPERTY(BlueprintReadOnly)
    FGameplayAttributeData VomitSickRemainingTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bIsAnimalAI;
    
    UTIAttributeSetBase();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION()
    virtual void OnRep_Weight();
    
    UFUNCTION()
    virtual void OnRep_Thirst();
    
    UFUNCTION()
    virtual void OnRep_Stamina();
    
    UFUNCTION()
    virtual void OnRep_RottenValue();
    
    UFUNCTION()
    virtual void OnRep_Oxygen();
    
    UFUNCTION()
    virtual void OnRep_NightVisionValue();
    
    UFUNCTION()
    virtual void OnRep_MaxThirst();
    
    UFUNCTION()
    virtual void OnRep_MaxStamina();
    
    UFUNCTION()
    virtual void OnRep_MaxHunger();
    
    UFUNCTION()
    virtual void OnRep_MaxHealth();
    
    UFUNCTION()
    virtual void OnRep_MaxFoodValue();
    
    UFUNCTION()
    virtual void OnRep_MaxBlood();
    
    UFUNCTION()
    virtual void OnRep_LockedDamage();
    
    UFUNCTION()
    virtual void OnRep_LegsFractureMaxHealthValue();
    
    UFUNCTION()
    virtual void OnRep_LegsFractureHealthValue();
    
    UFUNCTION()
    virtual void OnRep_HungerOffset();
    
    UFUNCTION()
    virtual void OnRep_Hunger();
    
    UFUNCTION()
    virtual void OnRep_Health(const FGameplayAttributeData& OldHealth);
    
    UFUNCTION()
    virtual void OnRep_HeadFractureMaxHealthValue();
    
    UFUNCTION()
    virtual void OnRep_HeadFractureHealthValue();
    
    UFUNCTION()
    virtual void OnRep_FractureResistance();
    
    UFUNCTION()
    virtual void OnRep_FoodValue();
    
    UFUNCTION()
    virtual void OnRep_Damage();
    
    UFUNCTION()
    virtual void OnRep_BodyFractureStaminaModifier();
    
    UFUNCTION()
    virtual void OnRep_BodyFractureMaxHealthValue();
    
    UFUNCTION()
    virtual void OnRep_BodyFractureHealthValue();
    
    UFUNCTION()
    virtual void OnRep_Blood();
    
    UFUNCTION()
    virtual void OnRep_BleedResistance();
    
    UFUNCTION()
    virtual void OnRep_Bacteria();
    
};
