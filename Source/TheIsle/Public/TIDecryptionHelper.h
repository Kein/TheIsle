#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "TIDecryptionHelper.generated.h"

UCLASS(BlueprintType, Config=Game)
class THEISLE_API UTIDecryptionHelper : public UObject {
    GENERATED_BODY()
public:
    UTIDecryptionHelper();

    UFUNCTION(BlueprintCallable)
    static void DecryptSave(const FString& SteamId);
    
};
