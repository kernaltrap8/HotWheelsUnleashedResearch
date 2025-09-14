#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "EUploadFailureType.h"
#include "Templates/SubclassOf.h"
#include "MpUploadGhostFsmState.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UMpUploadGhostFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogType;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PleaseWaitDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RetryTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FailureTransition;
    
public:
    UMpUploadGhostFsmState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleUploadSuccess();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleUploadFailure(EUploadFailureType Failure);
    
public:
    UFUNCTION(BlueprintCallable)
    void HandleGhostandScoreUploaded(bool bGhostSuccess, bool bScoreUploaded);
    
};

