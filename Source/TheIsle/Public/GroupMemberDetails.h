#pragma once
#include "CoreMinimal.h"
#include "GroupMemberDetails.generated.h"

USTRUCT(BlueprintType)
struct FGroupMemberDetails {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    TArray<FString> NormalMembers;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<FString> AdminMembers;
    
    UPROPERTY(BlueprintReadOnly)
    FString Leader;
    
    UPROPERTY(BlueprintReadOnly)
    TMap<FString, FString> MemberMap;
    
    THEISLE_API FGroupMemberDetails();
};
