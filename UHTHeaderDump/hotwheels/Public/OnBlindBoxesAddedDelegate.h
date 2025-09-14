#pragma once
#include "CoreMinimal.h"
#include "EBlindBoxAcquisitionMethod.h"
#include "OnBlindBoxesAddedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBlindBoxesAdded, EBlindBoxAcquisitionMethod, AcquisitionMethod, int32, Delta);

