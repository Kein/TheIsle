#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "GameFramework/OnlineReplStructs.h"
#include "EReportCategory.h"
#include "TIPlayerReportManager.generated.h"

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnCheatReportCompleted, bool, bSuccess, const FString&, ErrorMessage);

UCLASS(BlueprintType)
class THEISLE_API UTIPlayerReportManager : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable)
    FOnCheatReportCompleted OnCheatReportCompleted;
    
    UTIPlayerReportManager();

    UFUNCTION(BlueprintCallable)
    void SubmitCheatReport(const FUniqueNetIdRepl& ReporterPUID, const FUniqueNetIdRepl& SuspectPUID, EReportCategory Category, const FString& Message, const FString& Context);
    
};
