#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "GameplayTagContainer.h"
#include "ContextInventoryGrantTag.h"
#include "Templates/SubclassOf.h"
#include "AbilityConnectionToAbility.h"
#include "ItemLayout.h"
#include "ItemPersistentData.h"
#include "TISingletonItem.generated.h"

class UGameplayAbility;
class UStaticMesh;
class UTexture2D;

UCLASS(BlueprintType)
class THEISLE_API UTISingletonItem : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    bool bShouldReplaceBaseMesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    TArray<FGameplayTag> ItemMetaTags;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    TArray<FContextInventoryGrantTag> ContextTagGrants;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UGameplayAbility>> GrantedAbilities;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UGameplayAbility>> InventoryGrantedAbility;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    TArray<FAbilityConnectionToAbility> ItemAbilityConnections;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameplayAbility> ItemUsePrimaryAbility;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    int32 ItemRepeatUses;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    UStaticMesh* ItemAsLooseMesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    UTexture2D* ItemInContainerImage;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    FItemLayout ItemInContainerLayout;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    bool bItemIsStackable;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    int32 ItemMaxStack;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    bool bHasCustomStackValue;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    bool bCustomStackValue;
    
public:
    UTISingletonItem();

    UFUNCTION(BlueprintPure)
    TArray<FGameplayTag> GetItemMetaTags() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetItemMaxStack() const;
    
    UFUNCTION(BlueprintPure)
    bool GetItemIsStackable() const;
    
    UFUNCTION(BlueprintCallable)
    void GetItemInContainerLayout(FItemLayout& ItemLayout);
    
    UFUNCTION(BlueprintCallable)
    void GetItemInContainerImage(UTexture2D*& Texture2D);
    
    UFUNCTION(BlueprintCallable)
    UStaticMesh* GetItemAsLooseMesh();
    
    UFUNCTION(BlueprintCallable)
    bool GetHasCustomStackValue();
    
    UFUNCTION(BlueprintCallable)
    int32 GetCustomStackValue(const FItemPersistentData& PersistentData);
    
    UFUNCTION(BlueprintPure)
    FName GetAttachmentUniqueName() const;
    
};
