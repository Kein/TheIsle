#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "GameplayTagContainer.h"
#include "TIItemGameplayAbility.generated.h"

UCLASS()
class THEISLE_API UTIItemGameplayAbility : public UGameplayAbility {
    GENERATED_BODY()
public:
    UTIItemGameplayAbility();

    UFUNCTION()
    void ServerReceiveTaggedCustomData(const FGameplayTag& Tag, const TArray<uint8>& Payload);
    
    UFUNCTION(BlueprintCallable)
    void SendTaggedCustomData(const FGameplayTag& Tag, const TArray<uint8>& Payload);
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnTaggedCustomData(const FGameplayTag& Tag, const TArray<uint8>& Payload);
    
    UFUNCTION()
    void ClientReceiveTaggedCustomData(const FGameplayTag& Tag, const TArray<uint8>& Payload);
    
};
