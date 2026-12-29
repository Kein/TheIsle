#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "SwallowCurves.generated.h"

class UCurveFloat;

USTRUCT(BlueprintType)
struct FSwallowCurves : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShouldUseCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UCurveFloat* FloatCurveCorpse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UCurveFloat* FloatCurveGore;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float FirstDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float SecondDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bAttachToHands;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float AttachDelay;
    
    THEISLE_API FSwallowCurves();
};
