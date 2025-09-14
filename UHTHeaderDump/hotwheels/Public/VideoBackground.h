#pragma once
#include "CoreMinimal.h"
#include "GameSpecificBackground.h"
#include "VideoBackground.generated.h"

class UGamePlayCutsceneWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UVideoBackground : public UGameSpecificBackground {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGamePlayCutsceneWidget* VideoPlayerWidget;
    
public:
    UVideoBackground();

};

