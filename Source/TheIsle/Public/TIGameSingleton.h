#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "TIGameSingleton.generated.h"

class UTIGameSingleton;

UCLASS(BlueprintType)
class THEISLE_API UTIGameSingleton : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EffectsSoundMax;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MusicSoundMax;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MenuSoundMax;
    
public:
    UTIGameSingleton();

    UFUNCTION(BlueprintPure)
    float GetMusicSoundMax() const;
    
    UFUNCTION(BlueprintPure)
    float GetMenuSoundMax() const;
    
    UFUNCTION(BlueprintPure)
    float GetEffectsSoundMax() const;
    
    UFUNCTION(BlueprintPure)
    static UTIGameSingleton* Get();
    
};
