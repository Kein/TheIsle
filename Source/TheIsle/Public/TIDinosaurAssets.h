#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Templates/SubclassOf.h"
#include "TIDinosaurAssets.generated.h"

class ATIScentEffectManager;
class UCurveFloat;
class UMaterialParameterCollection;
class UTIGameplayAbilitySet;

UCLASS(BlueprintType)
class THEISLE_API UTIDinosaurAssets : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    UTIGameplayAbilitySet* DinosaurAbilitySet;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIScentEffectManager> FootprintEffectManagerClass;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIScentEffectManager> TrackedFootprintEffectManagerClass;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIScentEffectManager> BloodEffectManagerClass;
    
    UPROPERTY(EditDefaultsOnly)
    UMaterialParameterCollection* MpcCharactersDinosaurs;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveFloat* EggFoodValueCurve;
    
    UTIDinosaurAssets();

};
