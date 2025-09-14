#pragma once
#include "CoreMinimal.h"
#include "SimpleSelectionPage.h"
#include "ProjectionEditorCameraSelectionPage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UProjectionEditorCameraSelectionPage : public USimpleSelectionPage {
    GENERATED_BODY()
public:
    UProjectionEditorCameraSelectionPage();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFreeCameraEnabled(bool bEnabled);
    
};

