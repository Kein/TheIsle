#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "VocalMontages.h"
#include "EatMontages.h"
#include "GrowthMontages.h"
#include "RestMontages.h"
#include "CourtMontages.h"
#include "NestMontages.h"
#include "HitMontages.h"
#include "InteractMontages.h"
#include "DirectionalMontages.h"
#include "TIDinosaurMontages.generated.h"

UCLASS(BlueprintType)
class THEISLE_API UTIDinosaurMontages : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FVocalMontages Vocals;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FEatMontages Eat;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Drink;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages DrinkEnd;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Feed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FRestMontages Rest;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages PickupL;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages PickupR;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Bite;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages JumpAttackUp;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages JumpAttackDown;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FCourtMontages Court;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FNestMontages Nest;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FHitMontages Hit;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FInteractMontages Interact;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages Blinded;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages PouncedStruggle;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGrowthMontages PouncedStruggleMoving;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TMap<FName, FGrowthMontages> Unique;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TMap<FName, FDirectionalMontages> UniqueDirectional;
    
    UTIDinosaurMontages();

};
