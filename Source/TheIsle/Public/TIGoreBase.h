#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIScentable.h"
#include "EGoreType.h"
#include "EOrganType.h"
#include "Engine/TimerHandle.h"
#include "ETIEggType.h"
#include "ETIFoodType.h"
#include "Templates/SubclassOf.h"
#include "ENutrientType.h"
#include "TIGoreBase.generated.h"

class ATICharacterBase;
class ATIEdiblePlant;
class UBoxComponent;
class UGameplayEffect;
class UPhysicsAsset;
class UPhysicsConstraintComponent;
class UProjectileMovementComponent;
class USkeletalMeshComponent;
class UStaticMeshComponent;

UCLASS()
class THEISLE_API ATIGoreBase : public AActor, public ITIScentable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UBoxComponent* BoxComponent;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    USkeletalMeshComponent* SkeletalMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UStaticMeshComponent* StaticMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UPhysicsConstraintComponent* PhysicsCons;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UProjectileMovementComponent* ProjectileMovement;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    EGoreType GoreType;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName PhysicsRefBoneName;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName CarriedRefBoneName;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName OrganName;
    
    UPROPERTY(EditDefaultsOnly)
    EOrganType OrganType;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bIsSolid;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TSoftObjectPtr<UPhysicsAsset> MeatPhysicsAsset;
    
    UPROPERTY(EditDefaultsOnly)
    float WeightMultiplier;
    
    UPROPERTY(BlueprintReadWrite)
    FVector OriginalLocation;
    
    UPROPERTY(ReplicatedUsing=OnRep_RottenChanged, BlueprintReadWrite)
    float RottenAmount;
    
    UPROPERTY(ReplicatedUsing=OnRep_IsPickedUp)
    bool bIsPickedUp;
    
    UPROPERTY(EditDefaultsOnly, ReplicatedUsing=OnRep_IsStatic)
    bool bIsStatic;
    
    UPROPERTY(ReplicatedUsing=OnRep_ShouldBeDestroyed)
    bool bShouldBeDestroyed;
    
    UPROPERTY(Replicated)
    bool bBeingPickedUp;
    
    UPROPERTY(EditDefaultsOnly, Replicated)
    bool bIsOrganAttached;
    
    UPROPERTY(ReplicatedUsing=OnRep_WasSwallowed)
    bool bWasSwallowed;
    
    UPROPERTY(Replicated)
    float InternalMeshZValueOffset;
    
    UPROPERTY(ReplicatedUsing=OnRep_IsFloating)
    bool bIsFloating;
    
protected:
    UPROPERTY(Transient)
    FTimerHandle FloatTimer;
    
    UPROPERTY(Replicated)
    float GoreWeight;
    
    UPROPERTY(Replicated)
    float GoreMaxFood;
    
    UPROPERTY(Replicated)
    float GoreFood;
    
    UPROPERTY(EditDefaultsOnly)
    float ExistingTimer;
    
    UPROPERTY(EditDefaultsOnly)
    bool bUseRagdoll;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    ETIEggType EggType;
    
private:
    UPROPERTY(ReplicatedUsing=OnRep_ScaleUpdated)
    FVector ConstructionScale3D;
    
protected:
    UPROPERTY(EditDefaultsOnly, ReplicatedUsing=OnRep_FoodTypeChanged)
    ETIFoodType GoreFoodType;  // UHT_WARN: private in the game: protected here so a subclass constructor can set it
    
private:
    UPROPERTY(EditDefaultsOnly, Replicated)
    bool bCanGiveNutri;
    
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bIsJuvenileOnly;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    ATICharacterBase* CorpseActorSource;
    
    UPROPERTY(BlueprintReadOnly)
    ATIEdiblePlant* PlantActorSource;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TSubclassOf<UGameplayEffect>> EatingPositiveEffects;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TSubclassOf<UGameplayEffect>> EatingNegativeEffects;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Replicated)
    ENutrientType SourceHighestNutrient;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float NutrientMultiplier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CarbProportion;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ProteinProportion;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LipidProportion;
    
protected:
    UPROPERTY()
    FString FoodName;
    
public:
    ATIGoreBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintPure)
    bool WasSwallowed() const;
    
    UFUNCTION()
    void UpdateRottenValue();
    
    UFUNCTION()
    void UpdateGoreScale();
    
    UFUNCTION()
    void TurnPhysicsOnIfSpawnedPickedUp();
    
    UFUNCTION()
    void TurnPhysicsOn();
    
    UFUNCTION(BlueprintCallable)
    void SimplifiedPickUpEvent(bool bCapsuleSimulate);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetWeight(float NewWeight);
    
    UFUNCTION(BlueprintCallable)
    void SetWasSwallowed(bool bNewSwallowed);
    
    UFUNCTION(BlueprintCallable)
    void SetTimerDestroyGore();
    
    UFUNCTION(BlueprintCallable)
    void SetShouldBeDestroyed(bool bDestroy);
    
    UFUNCTION()
    void SetRottenValue(float Value);
    
    UFUNCTION()
    void SetNutrientFoodValue(ATICharacterBase* GoreSource);
    
    UFUNCTION(BlueprintCallable)
    void SetNonStatic();
    
    UFUNCTION(BlueprintCallable)
    virtual void SetMaxFood(float NewFood);
    
    UFUNCTION(BlueprintCallable)
    void SetIsStatic(bool bStatic);
    
    UFUNCTION(BlueprintCallable)
    void SetIsPickedUp(bool bPickedUp);
    
    UFUNCTION(BlueprintCallable)
    void SetIsOrganAttached(bool bNewAttached);
    
    UFUNCTION(BlueprintCallable)
    void SetIsBeingPickedUp(bool bNewIsBeingPickedUp);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetGoreFoodType(ETIFoodType Type);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetFood(float NewFood);
    
    UFUNCTION(BlueprintCallable)
    void SetConstructionScale3D(FVector NewScale);
    
    UFUNCTION(BlueprintCallable)
    void SetCanGiveNutrients(bool bCanGive);
    
    UFUNCTION(BlueprintCallable)
    void ResetGore();
    
    UFUNCTION(BlueprintCallable)
    void PutAllGoreBodiesToSleep();
    
    UFUNCTION()
    void OnRep_WasSwallowed();
    
    UFUNCTION()
    void OnRep_ShouldBeDestroyed();
    
    UFUNCTION()
    void OnRep_ScaleUpdated();
    
    UFUNCTION()
    void OnRep_RottenChanged();
    
    UFUNCTION()
    void OnRep_IsStatic();
    
    UFUNCTION()
    void OnRep_IsPickedUp();
    
    UFUNCTION()
    void OnRep_IsFloating();
    
    UFUNCTION()
    void OnRep_FoodTypeChanged();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnGoreStartRespawn();
    
    UFUNCTION()
    void OnFoodValueChanged(float NewestValue);
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnbIsStaticChanged();
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnbIsPickedUpChanged(bool bPickedUp);
    
    UFUNCTION()
    bool IsMeatType();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void HandlePickUpEvent(bool bCapsuleSimulate, FVector Scale, float MeshZValueOffset, bool bIsFish);
    
    UFUNCTION(BlueprintPure)
    virtual float GetWeight() const;
    
    UFUNCTION(BlueprintCallable)
    float GetMaxFoodValue();
    
    UFUNCTION(BlueprintPure)
    bool GetIsStatic() const;
    
    UFUNCTION(BlueprintPure)
    bool GetIsPickedUp() const;
    
    UFUNCTION(BlueprintPure)
    bool GetIsOrganAttached() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool GetIsOpened() const;
    
    UFUNCTION(BlueprintPure)
    bool GetIsBeingPickedUp() const;
    
    UFUNCTION(BlueprintPure)
    ETIFoodType GetGoreFoodType() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetFoodValue() const;
    
    UFUNCTION(BlueprintPure)
    FString GetFoodTypeName();
    
    UFUNCTION(BlueprintPure)
    ETIEggType GetEggType();
    
    UFUNCTION(BlueprintPure)
    FVector GetConstructionScale3D() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ExternalResetStatic();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void DropOnTheFloor(ATICharacterBase* CharOwner, bool bServerSidePhysics);
    
    UFUNCTION(BlueprintCallable)
    void DestroyGore();
    
    UFUNCTION(BlueprintCallable)
    void CheckWaterSurface();
    
    UFUNCTION(BlueprintPure)
    bool CanGiveNutrients() const;
    
    UFUNCTION()
    void AddRadialImpulse();
    
    UFUNCTION(BlueprintCallable)
    void ActiveFullRagdoll();
    
};
