#pragma once
#include "CoreMinimal.h"
#include "OnPressReleaseNavigationButtonStateChangedDelegate.generated.h"

class UPressReleaseNavigationButton_NEW;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPressReleaseNavigationButtonStateChanged, UPressReleaseNavigationButton_NEW*, InButton);

