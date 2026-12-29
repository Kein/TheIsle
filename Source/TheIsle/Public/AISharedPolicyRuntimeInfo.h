#pragma once
#include "CoreMinimal.h"
#include "AISharedPolicyRuntimeInfo.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAISharedPolicyRuntimeInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bHasSharedPolicy;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString SpeciesName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int64 ProfileVersion;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString ProfileId;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString PolicySource;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString ProfilePath;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsDirty;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 ActionCount;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bUploadEnabled;
    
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
    
    FAISharedPolicyRuntimeInfo();
};
