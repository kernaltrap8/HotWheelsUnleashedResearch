#pragma once
#include "CoreMinimal.h"
#include "ClientSynchronizationFsmState.h"
#include "MpUploadTusFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UMpUploadTusFsmState : public UClientSynchronizationFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldTriggerTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SuccessTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FailureTransition;
    
public:
    UMpUploadTusFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void HandleTusUploadedSuccess();
    
    UFUNCTION(BlueprintCallable)
    void HandleTusUploadedFailure();
    
};

