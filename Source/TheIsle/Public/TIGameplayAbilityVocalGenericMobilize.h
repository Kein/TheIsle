#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityVocalGeneric.h"
#include "TIGameplayAbilityVocalGenericMobilize.generated.h"

class ATIGallimimus;

UCLASS()
class THEISLE_API UTIGameplayAbilityVocalGenericMobilize : public UTIGameplayAbilityVocalGeneric {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    TArray<ATIGallimimus*> GroupMembersToMobilize;
    
public:
    UTIGameplayAbilityVocalGenericMobilize();

};
