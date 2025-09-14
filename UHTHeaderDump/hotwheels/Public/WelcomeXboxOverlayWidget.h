#pragma once
#include "CoreMinimal.h"
#include "GameSpecificOverlay.h"
#include "OnEndWelcomeAnimationDelegate.h"
#include "WelcomeXboxOverlayWidget.generated.h"

class UIgnitionTextBlock;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UWelcomeXboxOverlayWidget : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* WelcomeAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* WelcomeText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString WelcomeString;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnEndWelcomeAnimation OnEndWelcomeAnimation;
    
    UWelcomeXboxOverlayWidget();

};

