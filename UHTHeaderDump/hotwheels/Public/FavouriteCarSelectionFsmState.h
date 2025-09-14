#pragma once
#include "CoreMinimal.h"
#include "BaseCarSelectionFsmState.h"
#include "FavouriteCarSelectionFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UFavouriteCarSelectionFsmState : public UBaseCarSelectionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PurchaseDLCNavButton;
    
public:
    UFavouriteCarSelectionFsmState();

};

