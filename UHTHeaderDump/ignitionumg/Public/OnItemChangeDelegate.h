#pragma once
#include "CoreMinimal.h"
#include "OnItemChangeDelegate.generated.h"

class UIgnitionListModel;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnItemChange, UIgnitionListModel*, Model);

