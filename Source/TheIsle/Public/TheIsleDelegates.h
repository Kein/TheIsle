#pragma once
#include "CoreMinimal.h"
#include "TheIsleDelegates.generated.h"

class UTIAbilitySystemComponent;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FDirectoryWatcherCallback);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FGenericBool, bool, bTrue);
UDELEGATE() DECLARE_DYNAMIC_DELEGATE_OneParam(FOnHTTPResponse, const FString&, Response);
UDELEGATE() DECLARE_DYNAMIC_DELEGATE_OneParam(FOnProcessCheckComplete, const TArray<FString>&, processes);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FReceivedDamageDelegate, UTIAbilitySystemComponent*, SourceASC, float, UnmitigatedDamage, float, MitigatedDamage);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FReplayRecordingStarted);
