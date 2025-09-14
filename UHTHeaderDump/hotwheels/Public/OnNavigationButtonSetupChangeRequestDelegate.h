#pragma once
#include "CoreMinimal.h"
#include "NavigationButtonSetup.h"
#include "OnNavigationButtonSetupChangeRequestDelegate.generated.h"

class UUIFsmStateBehaviourComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnNavigationButtonSetupChangeRequest, const UUIFsmStateBehaviourComponent*, InSender, const FNavigationButtonSetup&, InButtonSetup);

