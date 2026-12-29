#pragma once
#include "CoreMinimal.h"
#include "BodyPartHideRecord.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FBodyPartHideRecord {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideSumBodyMeshTorso;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshLowerBody;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshHead;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshThighsL;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshThighsR;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshCalfL;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshCalfR;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshFootL;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshFootR;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshUpperArmsL;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshUpperArmsR;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshLowerArmsL;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshLowerArmsR;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshHandsL;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool HideBodyMeshHandsR;
    
    FBodyPartHideRecord();
};
