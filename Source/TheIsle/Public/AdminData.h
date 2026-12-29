#pragma once
#include "CoreMinimal.h"
#include "Admins.h"
#include "AdminData.generated.h"

USTRUCT(BlueprintType)
struct FAdminData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    TArray<FAdmins> developers;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<FAdmins> official_admins;
    
    THEISLE_API FAdminData();
};
