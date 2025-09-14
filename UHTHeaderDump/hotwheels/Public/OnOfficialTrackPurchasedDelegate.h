#pragma once
#include "CoreMinimal.h"
#include "OnOfficialTrackPurchasedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnOfficialTrackPurchased, const FName&, TrackKey);

