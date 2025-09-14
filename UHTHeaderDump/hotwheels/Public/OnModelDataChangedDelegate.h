#pragma once
#include "CoreMinimal.h"
#include "OnModelDataChangedDelegate.generated.h"

class UItemModel;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnModelDataChanged, const UItemModel*, InRefreshedModel);

