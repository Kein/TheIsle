#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Types/SlateEnums.h"
#include "TIReplayScalarParameterWidget.generated.h"

class UMaterialInstanceDynamic;

UCLASS(EditInlineNew)
class THEISLE_API UTIReplayScalarParameterWidget : public UUserWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Transient)
    TObjectPtr<UMaterialInstanceDynamic> ReplayMaterial;
    
public:
    UTIReplayScalarParameterWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetReplayScalarValue(float Value);
    
    UFUNCTION(BlueprintCallable)
    void ResetReplayScalarValue();
    
    UFUNCTION(BlueprintCallable)
    void InitializeReplayScalarControl();
    
    UFUNCTION(BlueprintCallable)
    void CommitReplayScalarText(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    
};
