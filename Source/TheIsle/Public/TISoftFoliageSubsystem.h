#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "UObject/SoftObjectPath.h"
#include "TISoftFoliageSubsystem.generated.h"

UCLASS(Config=Game)
class THEISLE_API UTISoftFoliageSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Config)
    TArray<FSoftObjectPath> SoftFoliageMeshes;
    
public:
    UTISoftFoliageSubsystem();

};
