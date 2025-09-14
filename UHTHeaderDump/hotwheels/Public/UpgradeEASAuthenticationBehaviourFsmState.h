#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "EAuthenticationUpgradeBehaviour.h"
#include "UpgradeEASAuthenticationBehaviourFsmState.generated.h"

UCLASS(Blueprintable)
class UUpgradeEASAuthenticationBehaviourFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceUpgrade;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EAuthenticationUpgradeBehaviour TargetBehaviour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UUpgradeEASAuthenticationBehaviourFsmState();

};

