#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionStartPage -FallbackName=IgnitionStartPage
#include "GameStartPage.generated.h"

class UWelcomeXboxOverlayWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameStartPage : public UIgnitionStartPage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWelcomeXboxOverlayWidget* WelcomeXboxOverlay;
    
    UGameStartPage();

};

