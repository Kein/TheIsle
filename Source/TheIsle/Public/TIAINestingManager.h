#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIAINestFamily.h"
#include "TIAINestFamilyRecord.h"
#include "TIAINestingManager.generated.h"

UCLASS(NotPlaceable, Config=Game)
class THEISLE_API ATIAINestingManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Config, EditDefaultsOnly)
    bool bEnableAINesting;
    
    UPROPERTY(Config, EditDefaultsOnly)
    bool bAllowPlayersToJoinAINests;
    
    UPROPERTY(Config, EditDefaultsOnly)
    int32 MaxActiveAINests;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float AutomaticNestInitialDelay;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float AutomaticNestCheckInterval;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float AutomaticNestPlayerDistance;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float AutomaticNestMaxPlayerDistance;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float AutomaticNestAbandonTime;
    
    UPROPERTY(Config, EditDefaultsOnly)
    bool bEnableAbandonedNests;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float AbandonedNestCheckInterval;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float AbandonedNestChance;
    
    UPROPERTY(Config, EditDefaultsOnly)
    int32 MaxAbandonedNests;
    
    UPROPERTY(Config, EditDefaultsOnly)
    int32 AbandonedNestMinEggs;
    
    UPROPERTY(Config, EditDefaultsOnly)
    int32 AbandonedNestMaxEggs;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float FamilyUpdateInterval;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float EditorCommandSpawnDistance;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float InitialAdultSeparation;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float NestSpotClearance;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float MinimumChoreHealthRatio;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float AIEggGestationTimeMultiplier;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float AINestBuildTimeMultiplier;
    
    UPROPERTY(Config, EditDefaultsOnly)
    int32 AIHatchlingsPerClutch;
    
    UPROPERTY(Config, EditDefaultsOnly)
    int32 PublicEggReserve;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float HatchlingBegHungerRatio;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float HatchlingBegThirstRatio;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float HatchlingHungerDrainTime;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float HatchlingThirstDrainTime;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float WaterTripThirstRatio;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float WaterTripSearchRadius;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float WaterTripTimeout;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float BeggingResponseDelayMin;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float BeggingResponseDelayMax;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float FeedFacingSettleTime;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float FeedApproachTolerance;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float FeedRetryInterval;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float FeedHandOverTime;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float SelfFeedingGrowth;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float HatchlingIndependenceTime;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float FamilyLeashRadius;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float NestGuardRadius;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float KnownThreatRadius;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float GrudgeDuration;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float EggThiefChaseRadius;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float MinClutchInterval;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float MaxClutchInterval;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float SanctuaryArrivalRadius;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float RelocateAfterClutchChance;
    
    UPROPERTY(Config, EditDefaultsOnly)
    bool bPersistFamiliesWithPlayerYoung;
    
    UPROPERTY(Config, EditDefaultsOnly)
    float PlayerYoungForgetDays;
    
    UPROPERTY()
    TArray<FTIAINestFamily> Families;
    
    UPROPERTY()
    TArray<FTIAINestFamilyRecord> DormantFamilies;
    
public:
    ATIAINestingManager(const FObjectInitializer& ObjectInitializer);

};
