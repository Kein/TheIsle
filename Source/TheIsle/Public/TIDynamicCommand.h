#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIDynamicCommand.generated.h"

class ATIPlayerController;

UCLASS()
class THEISLE_API ATIDynamicCommand : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    FString ChatCommand;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    FString ChatDescription;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    bool bChatCommandAdvanced;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    bool bChatCommandBasic;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    bool bChatCommandAdmin;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    ATIPlayerController* ChatInstigator;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> ChatParams;
    
public:
    ATIDynamicCommand(const FObjectInitializer& ObjectInitializer);

};
