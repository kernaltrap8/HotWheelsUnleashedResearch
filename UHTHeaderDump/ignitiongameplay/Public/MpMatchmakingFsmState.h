#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPOnlineSessionSettings -FallbackName=BPOnlineSessionSettings
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=SessionsSearchSetting -FallbackName=SessionsSearchSetting
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionErrorDialogData -FallbackName=IgnitionErrorDialogData
#include "Templates/SubclassOf.h"
#include "MpMatchmakingFsmState.generated.h"

class AIgnitionGameMode;
class UDataTable;
class UIgnitionDialog;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UMpMatchmakingFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> ErrorDialogType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ErrorTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LevelToOpen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LevelEntryPoint;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<AIgnitionGameMode> LobbyGameModeClassAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBPOnlineSessionSettings CreateSessionSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSessionsSearchSetting> SearchSessionSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CancelMatchmakingAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CancelTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FailureTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bStartMatchmakingOnEnter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisablePleaseWait;
    
public:
    UMpMatchmakingFsmState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnMatchmakingAvailable();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnCancelAvailable();
    
    UFUNCTION(BlueprintCallable)
    void Matchmake();
    
    UFUNCTION(BlueprintCallable)
    void HandleMatchmakingSuccess(bool bIsHost, FName SessionName);
    
    UFUNCTION(BlueprintCallable)
    void HandleMatchmakingFailure(const FName& SourceSubsystem);
    
    UFUNCTION(BlueprintCallable)
    void HandleMatchmakingCancelSuccess();
    
    UFUNCTION(BlueprintCallable)
    void HandleMatchmakingCancelFailure();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleHostMatchmakingSuccess(const FName& SessionName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleClientMatchmakingSuccess(const FName& SessionName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FIgnitionErrorDialogData GetErrorDialogData(const FName& Error);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetAdditionalLevelOptions();
    
    UFUNCTION(BlueprintCallable)
    void AbortMatchmake();
    
};

