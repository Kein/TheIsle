#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Templates/SubclassOf.h"
#include "TICharacterAssets.generated.h"

class AActor;
class ATIGoreBase;
class ATIHallucinationCharacter;
class ATIHallucinationFogActor;
class ATIInsectsBase;
class ATINameWidgetActor;
class UCameraShakeBase;
class UCurveFloat;
class UDataTable;
class UGameplayEffect;
class UMaterialInterface;
class UMaterialParameterCollection;
class UNiagaraSystem;
class USoundBase;
class UStaticMesh;
class UTIRailsData;
class UUserWidget;

UCLASS(BlueprintType)
class THEISLE_API UTICharacterAssets : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UCameraShakeBase> SmallDamageCameraShake;
    
    UPROPERTY(EditDefaultsOnly)
    UNiagaraSystem* CorpseParticleSystem;
    
    UPROPERTY(EditDefaultsOnly)
    TObjectPtr<UNiagaraSystem> RazorbarkThornsParticleSystem;
    
    UPROPERTY(EditDefaultsOnly)
    UDataTable* EnvironmentEffectsData;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> VomitEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> VomitEffectNoStatus;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> VomitRevertTickEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> BleedingEffect;
    
    UPROPERTY(EditDefaultsOnly)
    UStaticMesh* BuoyancyPlane;
    
    UPROPERTY(EditDefaultsOnly)
    UStaticMesh* ThroatMesh;
    
    UPROPERTY(EditDefaultsOnly)
    UDataTable* SwallowCurvesDataTable;
    
    UPROPERTY(EditDefaultsOnly)
    TSoftObjectPtr<UMaterialInterface> NameWidgetMaterial;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATINameWidgetActor> NameWidgetActor;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UUserWidget> NameWidgetWidgetClass;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UUserWidget> AIDebugWidgetClass;
    
    UPROPERTY(EditDefaultsOnly)
    UCurveFloat* FallDamageCurve;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveFloat* WoundsCurve;
    
    UPROPERTY(EditDefaultsOnly)
    UMaterialParameterCollection* MPC_Underwater;
    
    UPROPERTY(EditDefaultsOnly)
    USoundBase* HeartbeatIn;
    
    UPROPERTY(EditDefaultsOnly)
    USoundBase* HeartbeatOut;
    
    UPROPERTY(EditDefaultsOnly)
    UDataTable* SkinsSectionsData;
    
    UPROPERTY(EditDefaultsOnly)
    UDataTable* SkinsDataList;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<USoundBase*> DynamicWindSounds;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* DynamicWoodCreaksSounds;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* DynamicMetalCreaksSounds;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<AActor> SwallowManagerActor;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TSoftClassPtr<ATIGoreBase>> GoreActors;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UDataTable* EggClassListPerType;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIInsectsBase> CorpseFliesActor;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* FoliageInteractionSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<ATIHallucinationCharacter> HallucinationPawn;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<ATIHallucinationFogActor> HallucinationFog;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UTIRailsData> RailsData;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UDataTable* InteractiveFoliagesDataTable;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<AActor> SmiteEffectsActor;
    
    UPROPERTY(EditDefaultsOnly)
    UNiagaraSystem* MainFootstepsParticleSystem;
    
    UPROPERTY(EditDefaultsOnly)
    UNiagaraSystem* MainSlidesParticleSystem;
    
    UPROPERTY(EditDefaultsOnly)
    UNiagaraSystem* MainStandardSlidesParticleSystem;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* MainFootstepsSoundSystem;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* TinyFootstepsSoundSystem;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* SmallFootstepsSoundSystem;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* MediumFootstepsSoundSystem;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* LargeFootstepsSoundSystem;
    
    UTICharacterAssets();

};
