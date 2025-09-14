#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ETrackEditorInput.h"
#include "Templates/SubclassOf.h"
#include "TrackEditorOptionsPanelManager.generated.h"

class UTrackEditorOptionNavigationButton;

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorOptionsPanelManager : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UTrackEditorOptionNavigationButton> ElementWidgetClass;
    
    UTrackEditorOptionsPanelManager();

private:
    UFUNCTION(BlueprintCallable)
    void OnOptionInteraction(ETrackEditorInput InCommand);
    
};

