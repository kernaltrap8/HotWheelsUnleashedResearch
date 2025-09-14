#pragma once
#include "CoreMinimal.h"
#include "OnModelSelectionChangedDelegate.generated.h"

class UItemModel;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnModelSelectionChanged, const UItemModel*, OldSelectedModel, const UItemModel*, NewSelectedModel);

