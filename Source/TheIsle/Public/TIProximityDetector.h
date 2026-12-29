#pragma once
#include "CoreMinimal.h"
#include "Components/SphereComponent.h"
#include "Engine/HitResult.h"
#include "Templates/SubclassOf.h"
#include "TIProximityDetector.generated.h"

class AActor;
class UPrimitiveComponent;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_SixParams(FDetectActorBeginOverlapSignature, UPrimitiveComponent*, OverlappedComponent, AActor*, OtherActor, UPrimitiveComponent*, OtherComp, int32, OtherBodyIndex, bool, bFromSweep, const FHitResult&, SweepResult);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FDetectActorEndOverlapSignature, UPrimitiveComponent*, OverlappedComponent, AActor*, OtherActor, UPrimitiveComponent*, OtherComp, int32, OtherBodyIndex);

UCLASS(EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIProximityDetector : public USphereComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> DetectActorsOfClass;
    
    UPROPERTY()
    TArray<TSoftObjectPtr<AActor>> OverlappingActors;
    
public:
    UPROPERTY(BlueprintAssignable)
    FDetectActorBeginOverlapSignature OnDetectedActorsBeginOverlap;
    
    UPROPERTY(BlueprintAssignable)
    FDetectActorEndOverlapSignature OnDetectedActorsEndOverlap;
    
    UTIProximityDetector(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void OnSphereEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnSphereBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION(BlueprintPure)
    TArray<AActor*> GetDetectedActors();
    
    UFUNCTION()
    virtual void DetectedActorEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    virtual void DetectedActorBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
};
