#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorSelectionType.h"
#include "TrackEditorItem.h"
#include "OnItemListInvalidatedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnItemListInvalidatedDelegate, ETrackEditorSelectionType, InSelectionType, const TArray<FTrackEditorItem>&, InSelectionItems, const FName&, InDefaultSelectedKey);

