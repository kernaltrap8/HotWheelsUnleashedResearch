#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "IgnitionDlcInitializationFsmState.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable, HideDropdown)
class IGNITIONGAMEPLAY_API UIgnitionDlcInitializationFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UIgnitionDialog> PleaseWaitDialogClass;
    
public:
    UIgnitionDlcInitializationFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void DLCFetchFinished();
    
};

