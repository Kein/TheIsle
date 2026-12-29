#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "AttributeSet.h"
#include "TIAsyncTaskAttributeChanged.generated.h"

class UAbilitySystemComponent;
class UTIAsyncTaskAttributeChanged;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnAttributeChanged, FGameplayAttribute, Attribute, float, NewValue, float, OldValue);

UCLASS()
class THEISLE_API UTIAsyncTaskAttributeChanged : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable)
    FOnAttributeChanged OnAttributeChanged;
    
protected:
    UPROPERTY(Instanced)
    UAbilitySystemComponent* ASC;
    
public:
    UTIAsyncTaskAttributeChanged();

    UFUNCTION(BlueprintCallable)
    static UTIAsyncTaskAttributeChanged* ListenForAttributesChange(UAbilitySystemComponent* AbilitySystemComponent, TArray<FGameplayAttribute> Attributes);
    
    UFUNCTION(BlueprintCallable)
    static UTIAsyncTaskAttributeChanged* ListenForAttributeChange(UAbilitySystemComponent* AbilitySystemComponent, FGameplayAttribute Attribute);
    
};
