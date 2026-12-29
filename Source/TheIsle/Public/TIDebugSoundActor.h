#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIDebugSoundActor.generated.h"

class UAudioComponent;
class ULineBatchComponent;
class USoundBase;

UCLASS()
class THEISLE_API ATIDebugSoundActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(ExposeOnSpawn=true))
    TObjectPtr<USoundBase> DefaultSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(ExposeOnSpawn=true))
    bool bLoop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bAutoPlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName LoopParameterName;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UAudioComponent> AudioComponent;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<ULineBatchComponent> AttenuationLines;
    
private:
    UPROPERTY(Transient)
    TObjectPtr<USoundBase> PlaybackSound;
    
public:
    ATIDebugSoundActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void StopPlayback();
    
    UFUNCTION(BlueprintCallable)
    bool StartPlayback(FString& OutError);
    
    UFUNCTION(BlueprintCallable)
    void RefreshAttenuationVisualization();
    
private:
    UFUNCTION()
    void OnPlaybackFinished();
    
    UFUNCTION()
    void OnDebugOwnerDestroyed(AActor* DestroyedOwner);
    
public:
    UFUNCTION(BlueprintPure)
    FString DescribeAttenuation() const;
    
};
