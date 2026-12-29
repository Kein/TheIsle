#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GameplayTagContainer.h"
#include "AttributeSet.h"
#include "Templates/SubclassOf.h"
#include "TIAbilitySystemHelper.generated.h"

class AActor;
class UAbilitySystemComponent;
class UActorComponent;
class UGameplayAbility;

UCLASS(BlueprintType)
class THEISLE_API UTIAbilitySystemHelper : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UTIAbilitySystemHelper();

    UFUNCTION(BlueprintPure)
    static FName GetLastTagName(FGameplayTag Tag);
    
    UFUNCTION(BlueprintPure)
    static TArray<FGameplayAttribute> GetGameplayAttributes();
    
    UFUNCTION(BlueprintPure)
    static TArray<TSubclassOf<UGameplayAbility>> GetBasicAttackAbilities(const UAbilitySystemComponent* AbilitySystem);
    
    UFUNCTION(BlueprintPure)
    static TArray<TSubclassOf<UGameplayAbility>> GetAbilities(const UAbilitySystemComponent* AbilitySystem);
    
    UFUNCTION(BlueprintCallable)
    static UActorComponent* FindDefaultComponentByClass(const TSubclassOf<AActor> InActorClass, const TSubclassOf<UActorComponent> InComponentClass);
    
};
