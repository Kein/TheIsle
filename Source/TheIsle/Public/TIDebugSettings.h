#pragma once
#include "CoreMinimal.h"
#include "TIDebugSettings.generated.h"

USTRUCT(BlueprintType)
struct FTIDebugSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowAttacks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowMovement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowHillSlide;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowClimbing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowRails;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowDamageAreas;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowScent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowUniqueAbility;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowAINavigationPaths;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowStaminaDecay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowAntiCheat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIncreaseCameraDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bFastGestation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bFastIncubation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bFastNestBuilding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bFastNestTemperature;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bFastScavengerSpawning;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowAIDebugInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bPrintMaterialInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bDebugFoliageSounds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bDebugEldersCurvesValues;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bDebugTreeDestruction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowMigration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShowCorpseDecay;
    
    THEISLE_API FTIDebugSettings();
};
