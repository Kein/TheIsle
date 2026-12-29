#pragma once
#include "CoreMinimal.h"
#include "Engine/DecalActor.h"
#include "TIScentable.h"
#include "EDecalsType.h"
#include "TIDecalsBase.generated.h"

class ATICharacterBase;
class ATIDecalsBase;
class UMaterialInterface;
class UTexture2D;

UCLASS()
class THEISLE_API ATIDecalsBase : public ADecalActor, public ITIScentable {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    EDecalsType DecalsType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ATICharacterBase* OwnerChar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float WeightModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float FadeOutTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float LiquidFadeOut;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName SurfaceType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UTexture2D* BackFootprintMask;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UTexture2D* FrontFootprintMask;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float SpawnTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float IsRightFoot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool IsFrontFoot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool IsAttackMask;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsScentable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftObjectPtr<UMaterialInterface> BaseMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftObjectPtr<UMaterialInterface> ScentMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ATIDecalsBase* NextDecal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsTracked;
    
    ATIDecalsBase(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintNativeEvent)
    void SetTracked(bool bNewIsTracked);
    
    UFUNCTION(BlueprintImplementableEvent)
    void ReSetFootprint();
    
    UFUNCTION(BlueprintPure)
    float IsTracked();
    
};
