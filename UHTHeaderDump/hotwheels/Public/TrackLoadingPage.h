#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPage -FallbackName=IgnitionPage
#include "TrackLoadingPage.generated.h"

class UDynamicImage;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackLoadingPage : public UIgnitionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDynamicImage* TrackPic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDynamicImage* TrackLogo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* TrackLogoAnimation;
    
public:
    UTrackLoadingPage();

};

