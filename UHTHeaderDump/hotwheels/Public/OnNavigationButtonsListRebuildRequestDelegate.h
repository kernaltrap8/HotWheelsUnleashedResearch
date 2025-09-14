#pragma once
#include "CoreMinimal.h"
#include "OnNavigationButtonsListRebuildRequestDelegate.generated.h"

class UUIFsmStateBehaviourComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnNavigationButtonsListRebuildRequest, const UUIFsmStateBehaviourComponent*, InSender, const TArray<FName>&, InButtonsList);

