#pragma once
#include "CoreMinimal.h"
#include "TIFocusableUserWidget.h"
#include "CommandInfo.h"
#include "Templates/SubclassOf.h"
#include "EChatMode.h"
#include "Types/SlateEnums.h"
#include "TIChatWidget.generated.h"

class ATIGameModeBase;
class UEditableTextBox;
class UScrollBox;
class UTIChatEntryWidget;
class UTICommandManager;
class UVerticalBox;

UCLASS(Abstract, EditInlineNew)
class THEISLE_API UTIChatWidget : public UTIFocusableUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Instanced)
    UEditableTextBox* InputTextBox;
    
    UPROPERTY(BlueprintReadOnly, Instanced)
    UScrollBox* ChatScrollBox;
    
    UPROPERTY()
    UTICommandManager* CommandExecutorInstance;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<FCommandInfo> MatchingCommands;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    ATIGameModeBase* GameMode;
    
public:
    UPROPERTY(BlueprintReadWrite)
    bool bIsChatAvailable;
    
protected:
    UPROPERTY(BlueprintReadOnly, Instanced)
    UVerticalBox* NamesVerticalBox;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    TArray<FString> CachedPlayerNames;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FString CommandFilter;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UTIChatEntryWidget> EntryClass;
    
public:
    UTIChatWidget(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintImplementableEvent)
    void UpdateCommandHint();
    
public:
    UFUNCTION(BlueprintImplementableEvent)
    void UpdateChatWindow(const FText& Sender, const FText& Text, const FString& SenderSteamId, const EChatMode ChatMode, const bool bIsDev, const bool bIsAdmin);
    
    UFUNCTION()
    void SendNewChatMessage(const FText& Sender, const FText& Text, const FString& SenderSteamId, const EChatMode ChatMode, const bool bIsDev, const bool bIsAdmin);
    
protected:
    UFUNCTION()
    void OnInputTextBoxCommitted(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    
    UFUNCTION()
    void OnInputTextBoxChanged(const FText& Text);
    
    UFUNCTION()
    void FocusInputTextBox();
    
};
