#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "TIAntiCheatComponent.generated.h"

UCLASS(ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIAntiCheatComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(EditDefaultsOnly)
    FVector LastLocation;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    bool bActivateESPCheck;
    
    UPROPERTY(EditDefaultsOnly)
    float ESPCheckTimer;
    
    UPROPERTY(EditDefaultsOnly)
    int32 InternalPartHitAppearsHack;
    
public:
    UTIAntiCheatComponent(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION()
    void StartOfSystem();
    
    UFUNCTION()
    void EvaluateSpeedByDistance();
    
public:
    UFUNCTION()
    void DetectAimbotActivity(float DT);
    
protected:
    UFUNCTION()
    void CheckSpeeds();
    
    UFUNCTION()
    void CheckESP();
    
    UFUNCTION()
    void AuthorityUpdateInternalPartHit(float DT);
    
public:
    UFUNCTION()
    void AuthorityRegisterInternalPartHit(float InternalPartHitTrackerTime);
    
};
