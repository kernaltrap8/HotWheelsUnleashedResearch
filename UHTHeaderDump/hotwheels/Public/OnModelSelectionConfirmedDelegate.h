#pragma once
#include "CoreMinimal.h"
#include "OnModelSelectionConfirmedDelegate.generated.h"

class UItemModel;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnModelSelectionConfirmed, const UItemModel*, InSelectedModel, const FName&, InHoldAction);

