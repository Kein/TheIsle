#pragma once
#include "CoreMinimal.h"
#include "GameFramework/WorldSettings.h"
#include "TITreeKnockdownSettings.h"
#include "TIWorldSettings.generated.h"

class ATIWorldSettings;
class UObject;

UCLASS()
class THEISLE_API ATIWorldSettings : public AWorldSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FTITreeKnockdownSettings> EnvDestruct;
    
    ATIWorldSettings(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static ATIWorldSettings* GetWorldSettings(UObject* WorldContextObject);
    
};
