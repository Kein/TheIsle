#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "Templates/SubclassOf.h"
#include "TIBaryonyx.generated.h"

class ATIClawMark;

UCLASS()
class THEISLE_API ATIBaryonyx : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    float ClawSharpness;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIClawMark> ClawMarkClass;
    
    UPROPERTY(EditDefaultsOnly)
    int32 MaxClawMarks;
    
    UPROPERTY(EditDefaultsOnly)
    float ClawMarkLifeSeconds;
    
    UPROPERTY(EditDefaultsOnly)
    float ClawMarkFadeSeconds;
    
    UPROPERTY(EditDefaultsOnly)
    float SharpeningTreeTraceDistance;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<FString> SharpeningTreeKeywords;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<FString> SharpeningTreeMeshNames;
    
    UPROPERTY(EditDefaultsOnly)
    float ClawDullTickInterval;
    
public:
    ATIBaryonyx(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintPure)
    float GetClawSharpness() const;
    
protected:
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientPerformCounter(float AttackYaw);
    
};
