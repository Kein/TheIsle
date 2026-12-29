#pragma once
#include "CoreMinimal.h"
#include "EReportCategory.generated.h"

UENUM(BlueprintType)
enum class EReportCategory : uint8 {
    EOS_ERC_Invalid,
    EOS_ERC_Cheating,
    EOS_ERC_Exploiting,
    EOS_ERC_OffensiveProfile,
    EOS_ERC_VerbalAbuse,
    EOS_ERC_Scamming,
    EOS_ERC_Spamming,
    EOS_ERC_Other,
};
