#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "TICookTargetSettings.generated.h"

UCLASS(DefaultConfig, Config=Game)
class THEISLE_API UTICookTargetSettings : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(Config, EditAnywhere)
    TArray<FString> ClientNeverCookPackages;
    
    UPROPERTY(Config, EditAnywhere)
    TArray<FString> ServerNeverCookPackages;
    
    UPROPERTY(Config, EditAnywhere)
    TArray<FString> ClientNeverCookDirectories;
    
    UPROPERTY(Config, EditAnywhere)
    TArray<FString> ServerNeverCookDirectories;
    
    UPROPERTY(Config, EditAnywhere)
    TArray<FString> ClientCookOverridePackages;
    
    UPROPERTY(Config, EditAnywhere)
    TArray<FString> ServerCookOverridePackages;
    
    UPROPERTY(Config, EditAnywhere)
    TArray<FString> ClientCookOverrideDirectories;
    
    UPROPERTY(Config, EditAnywhere)
    TArray<FString> ServerCookOverrideDirectories;
    
    UTICookTargetSettings();

};
