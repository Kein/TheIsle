#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "ETIMaterialProperty.h"
#include "TIAsyncReadRT.generated.h"

class UObject;
class UTIAsyncReadRT;
class UTextureRenderTarget2D;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FAsyncReadRTOutputPin, FLinearColor, Color, ETIMaterialProperty, MaterialProperty);

UCLASS()
class THEISLE_API UTIAsyncReadRT : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UPROPERTY()
    UObject* WorldContextObject;
    
    UPROPERTY()
    ETIMaterialProperty MaterialProperty;
    
    UPROPERTY()
    UTextureRenderTarget2D* RT;
    
    UPROPERTY(BlueprintAssignable)
    FAsyncReadRTOutputPin OnReadRenderTarget;
    
    UTIAsyncReadRT();

protected:
    UFUNCTION()
    void OnNextFrame();
    
public:
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UTIAsyncReadRT* AsyncReadRenderTarget(UObject* NewWorldContextObject, UTextureRenderTarget2D* TextureRenderTarget, int32 X, int32 Y, bool bFlushRHI, ETIMaterialProperty NewMaterialProperty);
    
};
