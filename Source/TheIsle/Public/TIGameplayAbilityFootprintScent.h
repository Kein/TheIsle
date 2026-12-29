#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityFootprintScent.generated.h"

class AActor;
class AStaticMeshActor;
class ATICharacterBase;
class ATIDecalsBase;
class ATIDinosaurBase;
class ATIPlayerController;
class UAbilityTask_Repeat;
class UStaticMesh;

UCLASS()
class THEISLE_API UTIGameplayAbilityFootprintScent : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIPlayerController* PlayerController;
    
    UPROPERTY(EditDefaultsOnly)
    bool bEnabled;
    
    UPROPERTY(EditDefaultsOnly)
    float ToggleHoldTime;
    
    UPROPERTY(EditDefaultsOnly)
    float Range;
    
    UPROPERTY(EditDefaultsOnly)
    float MovingRangeScale;
    
    UPROPERTY(EditDefaultsOnly)
    float UpdateTime;
    
    UPROPERTY(EditDefaultsOnly)
    UStaticMesh* TrackingMesh;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAbilityTask_Repeat* RepeatTask;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TSet<ATIDecalsBase*> ScentedActors;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATICharacterBase* TrackedCharacter;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    AStaticMeshActor* TrackingPointer;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIDecalsBase* TrackingDecal;
    
public:
    UTIGameplayAbilityFootprintScent();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateTrackingPointer();
    
    UFUNCTION(BlueprintCallable)
    void UpdateTrackingDecal();
    
    UFUNCTION(BlueprintCallable)
    void TraceForScentables();
    
    UFUNCTION(BlueprintCallable)
    void ToggleDetection();
    
    UFUNCTION(BlueprintPure)
    bool ShouldHighlightFootprint(ATIDecalsBase* Decal);
    
public:
    UFUNCTION(BlueprintCallable)
    void RemoveActor(AActor* Actor);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnInputPressed(float PressDelay);
    
    UFUNCTION(BlueprintPure)
    ATIDecalsBase* GetNextHighlightedPrint(ATIDecalsBase* CurrentPrint);
    
    UFUNCTION(BlueprintCallable)
    void AbilityTick(int32 ActionNumber);
    
};
