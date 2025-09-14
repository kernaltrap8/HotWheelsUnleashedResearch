#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "IgnitionOnlineOperationExecutableFSMState.generated.h"

class UIgnitionDialog;
class UIgnitionOnlineOperationsWithLoginState;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionOnlineOperationExecutableFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionOnlineOperationsWithLoginState* MainState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PleaseWaitDialog;
    
public:
    UIgnitionOnlineOperationExecutableFSMState();

protected:
    UFUNCTION(BlueprintCallable)
    void ChangePleaseWaitVisibility();
    
};

