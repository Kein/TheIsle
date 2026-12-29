#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "TIHallucinationCharacter.generated.h"

class ATICharacterBase;
class UTIFootstepsComponent;

UCLASS()
class THEISLE_API ATIHallucinationCharacter : public ACharacter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UTIFootstepsComponent* FootstepsComponent;
    
private:
    UPROPERTY(Replicated)
    ATICharacterBase* HallucinationOwner;
    
    UPROPERTY(Replicated)
    bool bIsPawnMoving;
    
public:
    ATIHallucinationCharacter(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetIsPawnMoving(bool bIsMoving);
    
    UFUNCTION(BlueprintCallable)
    void SetHallucinationOwner(ATICharacterBase* OwnerCharacter);
    
    UFUNCTION(BlueprintPure)
    bool GetIsPawnMoving();
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetHallucinationOwner();
    
};
