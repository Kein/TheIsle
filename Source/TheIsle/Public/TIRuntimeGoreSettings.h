#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "TIRuntimeBiteGoreProfile.h"
#include "TIRuntimeBiteSpeciesProfile.h"
#include "TIRuntimeScratchGoreProfile.h"
#include "TIRuntimeGoreSettings.generated.h"

UCLASS(BlueprintType, DefaultConfig, Config=Game)
class THEISLE_API UTIRuntimeGoreSettings : public UDeveloperSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    bool bEnableRuntimeBiteGore;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    bool bEnableDismemberment;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    int32 MaximumWoundsPerCharacter;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    int32 MaximumLooseChunksPerCharacter;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    bool bSpawnLooseChunks;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    int32 MaximumSkinCutoutsPerCharacter;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    FTIRuntimeBiteGoreProfile Bite;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    TArray<FTIRuntimeBiteSpeciesProfile> BiteSpeciesProfiles;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    FTIRuntimeScratchGoreProfile Scratch;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    FName PreviewBone;
    
    UPROPERTY(BlueprintReadOnly, Config, EditAnywhere)
    float PreviewDamageFraction;
    
    UTIRuntimeGoreSettings();

};
