#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "CommandInfo.h"
#include "Templates/SubclassOf.h"
#include "TICommandManager.generated.h"

class AActor;
class ATIGameModeBase;
class ATIPlayerController;

UCLASS(BlueprintType)
class THEISLE_API UTICommandManager : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(EditAnywhere)
    TArray<FCommandInfo> AvailableCommands;
    
    UPROPERTY(Transient)
    TMap<FString, TSubclassOf<AActor>> BlueprintClassMap;
    
public:
    UTICommandManager();

    UFUNCTION(BlueprintCallable)
    TArray<FCommandInfo> GetMatchingCommands(const FString& Input);
    
    UFUNCTION(BlueprintCallable)
    void ExecuteCommand(const FString& Command, const TArray<FString>& Params, ATIGameModeBase* GameMode, ATIPlayerController* Instigator);
    
};
