#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ContainerSlotElement.h"
#include "GameplayTagContainer.h"
#include "TIContainerInterface.generated.h"

UINTERFACE(Blueprintable)
class UTIContainerInterface : public UInterface {
    GENERATED_BODY()
};

class ITIContainerInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetIsContainerTransferable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetIsBlockingEquipmentContainer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GetContainerSlots(TArray<FContainerSlotElement>& ContainerSlots) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GetContainerName(FText& ContainerName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GetAttachmentSlots(TArray<FGameplayTag>& AttachmentSlots) const;
    
};
