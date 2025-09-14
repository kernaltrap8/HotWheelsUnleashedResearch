#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionExitFSMState -FallbackName=IgnitionExitFSMState
#include "RemovePlayerSplitScreenExitFsmState.generated.h"

UCLASS(Blueprintable)
class URemovePlayerSplitScreenExitFsmState : public UIgnitionExitFSMState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackTransition;
    
    URemovePlayerSplitScreenExitFsmState();

};

