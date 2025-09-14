#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=BlueprintSessionResult -FallbackName=BlueprintSessionResult
#include "ActionsToTriggersFsmState.h"
#include "Templates/SubclassOf.h"
#include "MpFindSessionFsmState.generated.h"

class UIgnitionDialog;
class UIgnitionPage;

UCLASS(Abstract, Blueprintable)
class IGNITIONGAMEPLAY_API UMpFindSessionFsmState : public UActionsToTriggersFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPage> BackgroundPageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogType;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PleaseWaitDialog;
    
public:
    UMpFindSessionFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void HandleFindSessionSuccess(const TArray<FBlueprintSessionResult>& FoundSessions);
    
    UFUNCTION(BlueprintCallable)
    void HandleFindSessionFailure();
    
};

