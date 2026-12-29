#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIScentable.h"
#include "ETIEggType.h"
#include "TIEgg.h"
#include "TINestJoinRequest.h"
#include "Templates/SubclassOf.h"
#include "CustomizerDataBase.h"
#include "ReplicatedMutationsData.h"
#include "Engine/TimerHandle.h"
#include "EDietTier.h"
#include "TINest.generated.h"

class APlayerController;
class ATICharacterBase;
class ATIDinosaurBase;
class UAudioComponent;
class UBoxComponent;
class UCurveFloat;
class USkeletalMeshComponent;
class UStaticMesh;
class UStaticMeshComponent;

UCLASS()
class THEISLE_API ATINest : public AActor, public ITIScentable {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USkeletalMeshComponent* NestMesh;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UStaticMeshComponent* CollisionMesh;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UBoxComponent* HitBox;
    
    UPROPERTY(EditDefaultsOnly)
    UCurveFloat* ShakeCurve;
    
    UPROPERTY(EditDefaultsOnly)
    UStaticMesh* EggMesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    ETIEggType EggType;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<UStaticMesh*> CollisionMeshes;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<UStaticMesh*> BrokenEggMeshes;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UAudioComponent* Audio;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, ReplicatedUsing=OnRep_Stage)
    uint8 Stage;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    uint8 DamageTaken;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<FName> StageMorphs;
    
    UPROPERTY(EditDefaultsOnly)
    float StolenEggReturnRange;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, ReplicatedUsing=OnRep_Eggs)
    TArray<FTIEgg> Eggs;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere, ReplicatedUsing=OnRep_EggsViable)
    TArray<bool> EggsViable;
    
    UPROPERTY(Replicated, VisibleAnywhere)
    TArray<bool> EggsPrivate;
    
    UPROPERTY(EditDefaultsOnly, Replicated)
    TArray<FTINestJoinRequest> EggJoinRequests;
    
    UPROPERTY(Instanced, VisibleAnywhere)
    TArray<UStaticMeshComponent*> EggComponents;
    
    UPROPERTY(Replicated, VisibleAnywhere)
    TArray<ATICharacterBase*> EggOccupiers;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<FName> Sockets;
    
    UPROPERTY(VisibleAnywhere)
    TArray<float> EggShakes;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<FName> ClosedNestHatchSocket;
    
    UPROPERTY(VisibleAnywhere)
    TArray<FString> BlockedIds;
    
    UPROPERTY(EditDefaultsOnly)
    float Radius;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 Temperature;
    
    UPROPERTY(EditDefaultsOnly)
    float IncubationTime;
    
    UPROPERTY(EditDefaultsOnly)
    float IncubationDecrementScale;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bIsOpen: 1;
    
    UPROPERTY(VisibleAnywhere)
    uint8 bNestingGround: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, ReplicatedUsing=OnRep_SelfDestruct)
    uint8 bIsSelfDestructing: 1;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TSubclassOf<ATIDinosaurBase> OwnerClass;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 MaleId;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 FemaleId;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FString MaleSteamId;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FString FemaleSteamId;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    FString MaleName;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    FString FemaleName;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    bool bIsAINest;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    int32 GroupId;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<int32> AncestorIds;
    
    UPROPERTY(EditDefaultsOnly)
    ATIDinosaurBase* MaleOwner;
    
    UPROPERTY(EditDefaultsOnly)
    ATIDinosaurBase* FemaleOwner;
    
    UPROPERTY(EditDefaultsOnly)
    ATIDinosaurBase* ActiveScenter;
    
    UPROPERTY(EditDefaultsOnly)
    FCustomizerDataBase MaleCustomizerData;
    
    UPROPERTY(EditDefaultsOnly)
    FCustomizerDataBase FemaleCustomizerData;
    
    UPROPERTY(EditDefaultsOnly)
    FReplicatedMutationsData MaleMutationsData;
    
    UPROPERTY(EditDefaultsOnly)
    FReplicatedMutationsData FemaleMutationsData;
    
    UPROPERTY(EditDefaultsOnly)
    bool MalebIsCannibal;
    
    UPROPERTY(EditDefaultsOnly)
    bool FemalebIsCannibal;
    
    UPROPERTY(EditDefaultsOnly)
    float SelfDestructTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle SelfDestructHandle;
    
    UPROPERTY(EditDefaultsOnly)
    float TemperatureDropRate;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle TemperatureHandle;
    
    UPROPERTY(EditDefaultsOnly)
    float UpdateRate;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle UpdateHandle;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    FString Code;
    
    UPROPERTY(EditDefaultsOnly)
    float FadeDuration;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bShookEgg;
    
public:
    ATINest(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    virtual void UpdateTemperature();
    
    UFUNCTION(BlueprintCallable)
    virtual void UpdateCollision();
    
    UFUNCTION(BlueprintCallable)
    virtual void Update();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void StopAudio();
    
    UFUNCTION(BlueprintCallable)
    virtual bool ShouldTick();
    
public:
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable, WithValidation)
    void ShakeEgg(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetStage(uint8 NewStage);
    
    UFUNCTION(BlueprintCallable)
    void SetOwnerClass(TSubclassOf<ATIDinosaurBase> NewOwnerClass);
    
    UFUNCTION(BlueprintCallable)
    void SetOccupiedEgg(int32 Index, ATICharacterBase* Character);
    
    UFUNCTION(BlueprintCallable)
    void SetMaleId(int32 NewMaleId);
    
    UFUNCTION(BlueprintCallable)
    void SetMaleCustomizerData(const FCustomizerDataBase& CustomizerData);
    
    UFUNCTION(BlueprintCallable)
    void SetIncubationTime(int32 NewIncubationTime);
    
    UFUNCTION(BlueprintCallable)
    void SetGroupID(int32 NewGroupId);
    
    UFUNCTION(BlueprintCallable)
    void SetFemaleId(int32 NewFemaleId);
    
    UFUNCTION(BlueprintCallable)
    void SetFemaleCustomizerData(const FCustomizerDataBase& CustomizerData);
    
    UFUNCTION(BlueprintCallable)
    void SetEggPrivate(int32 Index, bool bPrivate);
    
    UFUNCTION(BlueprintCallable)
    void SetDinosaurOwner(ATIDinosaurBase* DinosaurOwner);
    
    UFUNCTION(BlueprintCallable)
    void SetAINest(bool bNewAINest);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SelfDestructDestroy();
    
    UFUNCTION(BlueprintCallable)
    virtual void SelfDestruct();
    
public:
    UFUNCTION(BlueprintCallable)
    void RestartSelfDestruct();
    
    UFUNCTION(BlueprintCallable)
    virtual bool ResetEggs();
    
    UFUNCTION(BlueprintPure)
    virtual bool RequiresDebris();
    
    UFUNCTION(BlueprintPure)
    virtual bool RequiresAttention();
    
    UFUNCTION(BlueprintCallable)
    void RemoveJoinRequestFrom(APlayerController* Controller);
    
    UFUNCTION(BlueprintCallable)
    void RemoveEgg(int32 Index);
    
protected:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void PlayAudio();
    
    UFUNCTION()
    virtual void OnRep_Stage();
    
    UFUNCTION()
    virtual void OnRep_SelfDestruct();
    
    UFUNCTION()
    void OnRep_EggsViable();
    
    UFUNCTION()
    void OnRep_Eggs();
    
public:
    UFUNCTION(BlueprintCallable)
    virtual bool Manage();
    
    UFUNCTION(BlueprintPure)
    float IsSelfDestructing();
    
    UFUNCTION(BlueprintPure)
    virtual bool IsReadyForEggs();
    
    UFUNCTION(BlueprintPure)
    float IsOpen();
    
    UFUNCTION(BlueprintPure)
    virtual bool IsManageable();
    
    UFUNCTION(BlueprintPure)
    bool IsInNestingGround() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsBuildable();
    
    UFUNCTION(BlueprintPure)
    bool IsBlocked(const FString& SteamId);
    
    UFUNCTION(BlueprintPure)
    bool IsAINest() const;
    
    UFUNCTION(BlueprintPure)
    bool HasRottenEggs();
    
    UFUNCTION(BlueprintPure)
    bool HasOnlyRottenEggs();
    
    UFUNCTION(BlueprintPure)
    int32 GetViableEggCount();
    
    UFUNCTION(BlueprintPure)
    virtual uint8 GetTemperature();
    
    UFUNCTION(BlueprintPure)
    uint8 GetStage();
    
    UFUNCTION(BlueprintPure)
    TArray<FName> GetSockets() const;
    
    UFUNCTION(BlueprintPure)
    float GetRadius();
    
    UFUNCTION(BlueprintCallable)
    int32 GetPublicEggIndex();
    
    UFUNCTION(BlueprintPure)
    int32 GetPublicEggCount();
    
    UFUNCTION(BlueprintPure)
    virtual float GetProgress();
    
    UFUNCTION(BlueprintCallable)
    int32 GetPrivateEggIndex();
    
    UFUNCTION(BlueprintPure)
    TSubclassOf<ATIDinosaurBase> GetOwnerClass();
    
    UFUNCTION(BlueprintPure)
    USkeletalMeshComponent* GetNestMesh() const;
    
    UFUNCTION(BlueprintPure)
    ATIDinosaurBase* GetMaleOwner();
    
    UFUNCTION(BlueprintPure)
    FString GetMaleName() const;
    
    UFUNCTION(BlueprintPure)
    FReplicatedMutationsData GetMaleMutationData();
    
    UFUNCTION(BlueprintPure)
    bool GetMaleIsCannibal();
    
    UFUNCTION(BlueprintPure)
    int32 GetMaleId();
    
    UFUNCTION(BlueprintPure)
    FCustomizerDataBase GetMaleCustomizerData();
    
    UFUNCTION(BlueprintPure)
    int32 GetGroupID();
    
    UFUNCTION(BlueprintPure)
    ATIDinosaurBase* GetFemaleOwner();
    
    UFUNCTION(BlueprintPure)
    FString GetFemaleName() const;
    
    UFUNCTION(BlueprintPure)
    FReplicatedMutationsData GetFemaleMutationData();
    
    UFUNCTION(BlueprintPure)
    bool GetFemaleIsCannibal();
    
    UFUNCTION(BlueprintPure)
    int32 GetFemaleId();
    
    UFUNCTION(BlueprintPure)
    FCustomizerDataBase GetFemaleCustomizerData();
    
    UFUNCTION(BlueprintPure)
    ETIEggType GetEggType() const;
    
    UFUNCTION(BlueprintPure)
    TArray<bool> GetEggsViable() const;
    
    UFUNCTION(BlueprintPure)
    TArray<bool> GetEggsPrivate() const;
    
    UFUNCTION(BlueprintPure)
    TArray<FTIEgg> GetEggs() const;
    
    UFUNCTION(BlueprintPure)
    TArray<ATICharacterBase*> GetEggOccupiers() const;
    
    UFUNCTION(BlueprintPure)
    TArray<FTINestJoinRequest> GetEggJoinRequests() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetEggIndexForPickup(ATICharacterBase* Character) const;
    
    UFUNCTION(BlueprintPure)
    int32 GetEggCount();
    
    UFUNCTION(BlueprintPure)
    TArray<UStaticMeshComponent*> GetEggComponents() const;
    
    UFUNCTION(BlueprintPure)
    EDietTier GetDietTier() const;
    
    UFUNCTION(BlueprintPure)
    FString GetCode();
    
    UFUNCTION(BlueprintPure)
    TArray<FName> GetClosedNestHatchSocket() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetAvailableAIHatchEggIndex() const;
    
    UFUNCTION(BlueprintPure)
    TArray<int32> GetAncestorIds();
    
    UFUNCTION(BlueprintCallable)
    void ForceSetMaleDataFromCharacter(ATIDinosaurBase* SourceCharacter);
    
    UFUNCTION(BlueprintCallable)
    void ForceSetFemaleDataFromCharacter(ATIDinosaurBase* SourceCharacter);
    
    UFUNCTION(BlueprintCallable)
    void FindOwner();
    
    UFUNCTION(BlueprintCallable)
    void DeclineJoinRequest(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    virtual void Damage(ATICharacterBase* Attacker, uint8 NewDamage);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable, WithValidation)
    void BreakEgg(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void BlockJoinRequest(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    bool AddJoinRequest(APlayerController* Controller, const FString& SteamId, const FString& Name, bool bPrivateFirst);
    
    UFUNCTION(BlueprintCallable)
    void AddEgg(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void AcceptJoinRequest(int32 Index);
    
};
