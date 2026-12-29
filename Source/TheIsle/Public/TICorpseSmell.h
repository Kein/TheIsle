#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIScentable.h"
#include "ETIFoodType.h"
#include "ECorpseType.h"
#include "TICorpseSmell.generated.h"

class ATICharacterBase;
class USphereComponent;

UCLASS()
class THEISLE_API ATICorpseSmell : public AActor, public ITIScentable {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USphereComponent* TriggerSphere;
    
    UPROPERTY(EditDefaultsOnly, Replicated)
    ATICharacterBase* Character;
    
    UPROPERTY(EditDefaultsOnly)
    float StartTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated)
    ETIFoodType FoodType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated)
    bool bIsHatchling;
    
    UPROPERTY(EditDefaultsOnly)
    FString FoodName;
    
    UPROPERTY(EditDefaultsOnly, ReplicatedUsing=UpdateReplication)
    float Radius;
    
    UPROPERTY(EditDefaultsOnly, ReplicatedUsing=UpdateReplication)
    FVector Location;
    
    UPROPERTY(EditDefaultsOnly, Replicated)
    ECorpseType CorpseType;
    
public:
    ATICorpseSmell(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateReplication();
    
    UFUNCTION(BlueprintCallable)
    void Update();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetCharacter(ATICharacterBase* NewCharacter);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnCharacterDestroyed(AActor* DestroyedActor);
    
public:
    UFUNCTION(BlueprintPure)
    float GetRadius();
    
    UFUNCTION(BlueprintPure)
    FString GetFoodTypeName();
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetCharacter();
    
    UFUNCTION(BlueprintCallable)
    void ForceUpdate();
    
};
