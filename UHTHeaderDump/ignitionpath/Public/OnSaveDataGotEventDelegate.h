#pragma once
#include "CoreMinimal.h"
#include "PathComponentSaveData.h"
#include "OnSaveDataGotEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSaveDataGotEvent, FPathComponentSaveData&, OutDataToSave, int32&, OutSavedVersion);

