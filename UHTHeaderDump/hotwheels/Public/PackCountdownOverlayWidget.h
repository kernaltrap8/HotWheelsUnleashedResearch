#pragma once
#include "CoreMinimal.h"
#include "GameSpecificOverlay.h"
#include "PackCountdownOverlayWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPackCountdownOverlayWidget : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentTimer;
    
public:
    UPackCountdownOverlayWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshUI();
    
};

