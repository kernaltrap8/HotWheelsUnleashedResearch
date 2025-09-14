#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "TrackEditorMessageWidget.generated.h"

class UIgnitionTextBlock;
class UImage;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorMessageWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* BackgroundImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* MessageText;
    
public:
    UTrackEditorMessageWidget();

};

