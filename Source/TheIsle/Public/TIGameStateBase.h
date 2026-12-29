#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "MutationsAvailable.h"
#include "TIDestructibleHLODDestroyedInstanceRepArray.h"
#include "TIDestructibleHLODKnockedDownInstanceRepArray.h"
#include "Engine/NetSerialization.h"
#include "TIGameStateBase.generated.h"

class USoundBase;
class UStaticMesh;

UCLASS()
class THEISLE_API ATIGameStateBase : public AGameStateBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    TArray<FString> AdminsSteamIDs;
    
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    TArray<FString> WhitelistIDs;
    
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    TArray<FString> VIPs;
    
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    TArray<FString> VIPQueue;
    
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    TArray<FString> AllowedClasses;
    
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    TArray<FMutationsAvailable> EnabledMutations;
    
    UPROPERTY(BlueprintReadWrite, Replicated, VisibleAnywhere)
    uint8 ServerFPS;
    
    UPROPERTY(BlueprintReadWrite, Replicated, VisibleAnywhere)
    int32 AIAlive;
    
protected:
    UPROPERTY(Replicated)
    FTIDestructibleHLODDestroyedInstanceRepArray DestructibleHLODInstances;
    
    UPROPERTY(Replicated)
    FTIDestructibleHLODKnockedDownInstanceRepArray KnockedDownHLODInstances;
    
public:
    ATIGameStateBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetOptionString(const FString& Section, const FString& Option, const FString& NewString);
    
    UFUNCTION(BlueprintCallable)
    void SetOptionInt(const FString& Section, const FString& Option, int32 NewInt);
    
    UFUNCTION(BlueprintCallable)
    void SetOptionFloat(const FString& Section, const FString& Option, float NewFloat);
    
    UFUNCTION(BlueprintCallable)
    void SetOptionBool(const FString& Section, const FString& Option, bool bNewBool);
    
    UFUNCTION(BlueprintCallable)
    bool RegisterKnockedDownStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation, FVector FallDirection);
    
    UFUNCTION(BlueprintCallable)
    bool RegisterDestroyedStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation);
    
    UFUNCTION(NetMulticast, Unreliable)
    void MulticastPlayKnockdownSound(USoundBase* Sound, FVector_NetQuantize WorldLocation);
    
    UFUNCTION(BlueprintPure)
    bool IsDevID(const FString& ID);
    
    UFUNCTION(BlueprintCallable)
    FString GetOptionString(const FString& Section, const FString& Option);
    
    UFUNCTION(BlueprintCallable)
    int32 GetOptionInt(const FString& Section, const FString& Option);
    
    UFUNCTION(BlueprintCallable)
    float GetOptionFloat(const FString& Section, const FString& Option);
    
    UFUNCTION(BlueprintCallable)
    bool GetOptionBool(const FString& Section, const FString& Option);
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetDevIDsBasic();
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetDevIDsAdvanced();
    
};
