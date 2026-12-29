#include "TIGameplayEffectAging.h"
#include "TIAttributeSetBase.h"
#include "AttributeSet.h"
#include "GameplayEffect.h"
#include "TIAttributeSetDinosaur.h"

UTIGameplayEffectAging::UTIGameplayEffectAging() {
    this->DurationPolicy = EGameplayEffectDurationType::Infinite;
    this->Modifiers.Reset();
    this->Modifiers.AddDefaulted(4);
    this->Modifiers[0].Attribute = FGameplayAttribute(FindFProperty<FProperty>(UTIAttributeSetBase::StaticClass(), TEXT("MaxHealth")));
    this->Modifiers[0].ModifierOp = EGameplayModOp::MultiplyAdditive;
    this->Modifiers[0].ModifierMagnitude = [] { FSetByCallerFloat F; F.DataTag = FGameplayTag::RequestGameplayTag(FName(TEXT("Data.Aging.MaxHealth")), false); return FGameplayEffectModifierMagnitude(F); }();
    this->Modifiers[1].Attribute = FGameplayAttribute(FindFProperty<FProperty>(UTIAttributeSetBase::StaticClass(), TEXT("MaxStamina")));
    this->Modifiers[1].ModifierOp = EGameplayModOp::MultiplyAdditive;
    this->Modifiers[1].ModifierMagnitude = [] { FSetByCallerFloat F; F.DataTag = FGameplayTag::RequestGameplayTag(FName(TEXT("Data.Aging.MaxStamina")), false); return FGameplayEffectModifierMagnitude(F); }();
    this->Modifiers[2].Attribute = FGameplayAttribute(FindFProperty<FProperty>(UTIAttributeSetDinosaur::StaticClass(), TEXT("AttackPower")));
    this->Modifiers[2].ModifierOp = EGameplayModOp::MultiplyAdditive;
    this->Modifiers[2].ModifierMagnitude = [] { FSetByCallerFloat F; F.DataTag = FGameplayTag::RequestGameplayTag(FName(TEXT("Data.Aging.AttackPower")), false); return FGameplayEffectModifierMagnitude(F); }();
    this->Modifiers[3].Attribute = FGameplayAttribute(FindFProperty<FProperty>(UTIAttributeSetDinosaur::StaticClass(), TEXT("DefensePower")));
    this->Modifiers[3].ModifierOp = EGameplayModOp::MultiplyAdditive;
    this->Modifiers[3].ModifierMagnitude = [] { FSetByCallerFloat F; F.DataTag = FGameplayTag::RequestGameplayTag(FName(TEXT("Data.Aging.DefensePower")), false); return FGameplayEffectModifierMagnitude(F); }();
}

