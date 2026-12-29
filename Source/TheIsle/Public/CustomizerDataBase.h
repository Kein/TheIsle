#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "CustomizerDataBase.generated.h"

USTRUCT(BlueprintType)
struct FCustomizerDataBase : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsFemale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float SkinVariation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 PatternIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 ThemeIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor MaleDisplayColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor MarkingsColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor BodyColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor FlankColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor UnderbellyColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor TeethColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor MouthColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor ClawsColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor Detail1Color;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor EyesColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString SkinCode;
    
    THEISLE_API FCustomizerDataBase();
};
