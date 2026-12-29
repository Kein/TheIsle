#pragma once
#include "CoreMinimal.h"
#include "CustomizerDataBase.h"
#include "TIAINestYoungRecord.h"
#include "TIAINestFamilyRecord.generated.h"

USTRUCT(BlueprintType)
struct FTIAINestFamilyRecord {
    GENERATED_BODY()
public:
    UPROPERTY()
    FName SpeciesKey;
    
    UPROPERTY()
    bool bAutomatic;
    
    UPROPERTY()
    int32 FamilyId;
    
    UPROPERTY()
    int32 MaleId;
    
    UPROPERTY()
    int32 FemaleId;
    
    UPROPERTY()
    FCustomizerDataBase MaleCustomizer;
    
    UPROPERTY()
    FCustomizerDataBase FemaleCustomizer;
    
    UPROPERTY()
    TArray<FName> MaleMutations;
    
    UPROPERTY()
    TArray<FName> FemaleMutations;
    
    UPROPERTY()
    FVector NestingLocation;
    
    UPROPERTY()
    TArray<FTIAINestYoungRecord> PlayerYoung;
    
    THEISLE_API FTIAINestFamilyRecord();
};
