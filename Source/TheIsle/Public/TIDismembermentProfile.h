#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "TIDismembermentPartDefinition.h"
#include "Templates/SubclassOf.h"
#include "TIDismembermentSettlingSettings.h"
#include "TIDismembermentProfile.generated.h"

class ATICharacterBase;
class ATIDismemberedLimb;
class USkeletalMesh;

UCLASS(BlueprintType)
class THEISLE_API UTIDismembermentProfile : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSoftClassPtr<ATICharacterBase> CharacterClass;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<USkeletalMesh> SourceMesh;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FTIDismembermentPartDefinition> Parts;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RemainingBodyRelativeMass;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RemainingBodyRelativeFood;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSubclassOf<ATIDismemberedLimb> DefaultLimbActorClass;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<float> DismemberAllDelays;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DefaultDismemberAllDelay;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MaximumInheritedLinearSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MaximumInheritedAngularSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FTIDismembermentSettlingSettings Settling;
    
    UTIDismembermentProfile();

};
