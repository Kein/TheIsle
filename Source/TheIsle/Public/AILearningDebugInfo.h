#pragma once
#include "CoreMinimal.h"
#include "AIRLObservation.h"
#include "AIRLActionDecision.h"
#include "AILearningActionStatView.h"
#include "AILearningPendingFeedbackView.h"
#include "AILearningDebugInfo.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAILearningDebugInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bLearningInterfaceEnabled;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bAdaptiveDecisionLearningEnabled;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bPersistDecisionLearning;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bWillWriteTrainingData;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 PendingLearningSampleCount;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 PendingFeedbackCount;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 MaxLearningSamples;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LearningDistanceNormalizer;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DecisionLearningRate;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DecisionExplorationWeight;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DefaultDecisionFeedbackDelay;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString ProfilePath;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString TrainingDataDirectory;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bHasLastObservation;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FAIRLObservation LastObservation;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bHasActiveDecision;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FAIRLActionDecision ActiveDecision;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bHasLastSampleDecision;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FAIRLActionDecision LastSampleDecision;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bHasLastStepReward;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastStepReward;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastStepRewardTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bHasLastResolvedReward;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastResolvedReward;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastResolvedRewardTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName LastResolvedRewardActionKey;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FAILearningActionStatView> LearnedActions;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FAILearningPendingFeedbackView> PendingFeedback;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FString> RewardDescriptions;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bUsingSharedSpeciesLearning;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString SharedSpeciesName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int64 SharedProfileVersion;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString SharedProfileId;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString SharedPolicySource;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString SharedProfilePath;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bSharedProfileDirty;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bUploadPipelineEnabled;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 PendingUploadFileCount;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString LastUploadStatus;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastUploadWorldTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bProfileSyncEnabled;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString LastProfileSyncStatus;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LastProfileSyncWorldTime;
    
    FAILearningDebugInfo();
};
