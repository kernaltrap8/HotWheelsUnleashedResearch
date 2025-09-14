#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPOnlineSessionSettings -FallbackName=BPOnlineSessionSettings
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionErrorDialogData -FallbackName=IgnitionErrorDialogData
#include "Templates/SubclassOf.h"
#include "MpCreateSessionFsmState.generated.h"

class AIgnitionGameMode;
class UDataTable;
class UIgnitionDialog;
class UIgnitionPage;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UMpCreateSessionFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPage> BackgroundPageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> ErrorDialogType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ErrorTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<AIgnitionGameMode> GameModeToOpen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LevelToOpen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LevelEntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBPOnlineSessionSettings CreationConfiguration;
    
    UMpCreateSessionFsmState();

    UFUNCTION(BlueprintCallable)
    void SetPublic(bool IsPublic);
    
    UFUNCTION(BlueprintCallable)
    void SetPassword(const FString& Password);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleCreateSessionSuccess();
    
    UFUNCTION(BlueprintCallable)
    void HandleCreateSessionFailure(const FName& SourceSubsystem);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FIgnitionErrorDialogData GetErrorDialogData(const FName& Error);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetAdditionalLevelOptions();
    
};

