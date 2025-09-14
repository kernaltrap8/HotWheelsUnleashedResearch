#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "ETrackEditorInput.h"
#include "Templates/SubclassOf.h"
#include "TrackEditorOptionsPanel.generated.h"

class UIgnitionButtonUserWidget;
class UPanelWidget;
class UTrackEditorOptionNavigationButton;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorOptionsPanel : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UTrackEditorOptionNavigationButton> ElementWidgetClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* OptionWidgetsContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<FName, UTrackEditorOptionNavigationButton*> OptionLabelToWidgetMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UIgnitionButtonUserWidget*, ETrackEditorInput> OptionWidgetToCommandMap;
    
public:
    UTrackEditorOptionsPanel();

private:
    UFUNCTION(BlueprintCallable)
    void OnButtonClick(UIgnitionButtonUserWidget* InButton);
    
};

