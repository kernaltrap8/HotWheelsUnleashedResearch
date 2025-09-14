#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "TrackEditorFreeCameraPage.generated.h"

class UIgnitionTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorFreeCameraPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* FreeCameraSpeedText;
    
    UTrackEditorFreeCameraPage();

};

