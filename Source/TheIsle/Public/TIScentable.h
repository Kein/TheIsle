#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "TIScentable.generated.h"

class ATIDinosaurBase;

UINTERFACE(Blueprintable)
class UTIScentable : public UInterface {
    GENERATED_BODY()
};

class ITIScentable : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ShowScentEffects(ATIDinosaurBase* Scenter, bool bScentStarted);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsScentableFootprint();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsNest();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsCorpse();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HideScentEffects(ATIDinosaurBase* Scenter, bool bScentFinished);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FVector GetScentLocation();
    
};
