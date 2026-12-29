#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "TIAILearningWorldSubsystem.generated.h"

UCLASS(Config=Game)
class THEISLE_API UTIAILearningWorldSubsystem : public UTickableWorldSubsystem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(Config, EditAnywhere)
    bool bEnableSharedSpeciesLearning;
    
    UPROPERTY(Config, EditAnywhere)
    bool bEnablePlayerDemonstrationLearning;
    
    UPROPERTY(Config, EditAnywhere)
    float PlayerDemonstrationSampleIntervalSeconds;
    
    UPROPERTY(Config, EditAnywhere)
    int32 MaxPlayerDemonstrationSamplesPerFile;
    
    UPROPERTY(Config, EditAnywhere)
    bool bEnableLearningDataUploads;
    
    UPROPERTY(Config, EditAnywhere)
    bool bEnableProfileDeploymentSync;
    
    UPROPERTY(Config, EditAnywhere)
    float LearningUploadIntervalSeconds;
    
    UPROPERTY(Config, EditAnywhere)
    float LearningProfileSyncIntervalSeconds;
    
    UPROPERTY(Config, EditAnywhere)
    float LearningStorageCleanupIntervalSeconds;
    
    UPROPERTY(Config, EditAnywhere)
    float MaxPendingTrainingFileAgeHours;
    
    UPROPERTY(Config, EditAnywhere)
    int32 MaxTrainingFilesPerUpload;
    
    UPROPERTY(Config, EditAnywhere)
    int32 MaxTrainingUploadPayloadBytes;
    
    UPROPERTY(Config, EditAnywhere)
    FString LearningUploadEndpoint;
    
    UPROPERTY(Config, EditAnywhere)
    FString LearningUploadAuthToken;
    
    UPROPERTY(Config, EditAnywhere)
    FString LearningProfileManifestEndpoint;
    
    UPROPERTY(Config, EditAnywhere)
    FString LearningProfileSyncAuthToken;
    
    UPROPERTY(Config, EditAnywhere)
    FString LocalDeploymentDirectoryOverride;
    
public:
    UTIAILearningWorldSubsystem();

    virtual TStatId GetStatId() const override { RETURN_QUICK_DECLARE_CYCLE_STAT(UTIAILearningWorldSubsystem, STATGROUP_Tickables); }
};
