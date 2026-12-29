#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "Templates/SubclassOf.h"
#include "LoadedSingletonItem.h"
#include "AbilityConnectionToInputKey.h"
#include "GameplayTagContainer.h"
#include "InputCoreTypes.h"
#include "ItemManagerSubsystem.generated.h"

class APlayerController;
class UGameplayAbility;
class UTIEquipmentComponent;
class UTISingletonItem;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FItemGenericAbilityGranted, TSubclassOf<UGameplayAbility>, GrantedAbility);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FItemLoadingSubsystemComplete, const TSoftClassPtr<UTISingletonItem>&, SoftItemClass);

UCLASS(BlueprintType)
class THEISLE_API UItemManagerSubsystem : public UTickableWorldSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 NextItemGeneratedID;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLoadedSingletonItem> ItemLoading;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UGameplayAbility>> GenericGrantedAbilities;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* LocalPlayerController;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    float ProximityDistanceCheckRange;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    int32 ProximityChecksPerFrame;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTIEquipmentComponent*> ProximityEquipment;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 NextProximityCheckingIndex;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FAbilityConnectionToInputKey> InputConnections;
    
public:
    UPROPERTY(BlueprintAssignable)
    FItemLoadingSubsystemComplete OnSoftLoadingCompleted;
    
    UPROPERTY(BlueprintAssignable)
    FItemGenericAbilityGranted OnGenericAbilityGranted;
    
    UItemManagerSubsystem();

    UFUNCTION(BlueprintCallable)
    void SetupProximitySource(APlayerController* PC);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void LoadItemSingleton(const TSoftClassPtr<UTISingletonItem>& ItemClassToLoad);
    
    UFUNCTION(BlueprintPure)
    bool GetTagIsForItemAbility(const FGameplayTag& QueryKey, UTISingletonItem* QueryItem, TSubclassOf<UGameplayAbility>& ReturnItemAbility) const;
    
    UFUNCTION(BlueprintPure)
    FKey GetKeyForItemAction(const FGameplayTag& QueryKey) const;
    
    UFUNCTION(BlueprintCallable)
    UTISingletonItem* GetItemSingletonCDO(const TSoftClassPtr<UTISingletonItem>& SoftItemClass);
    
    UFUNCTION(BlueprintCallable)
    bool GetIsLoadedItemSingleton(const TSoftClassPtr<UTISingletonItem>& ItemClassToLoad);
    
    UFUNCTION(BlueprintPure)
    bool GetInputIsForItemAbility(const FKey& QueryKey, UTISingletonItem* QueryItem, TSubclassOf<UGameplayAbility>& ReturnItemAbility) const;
    
    virtual TStatId GetStatId() const override { RETURN_QUICK_DECLARE_CYCLE_STAT(UItemManagerSubsystem, STATGROUP_Tickables); }
};
