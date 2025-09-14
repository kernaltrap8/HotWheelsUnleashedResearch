#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPage -FallbackName=IgnitionPage
#include "PausePage.generated.h"

class UIgnitionButtonUserWidget;
class UIgnitionNavigationButton;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPausePage : public UIgnitionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionNavigationButton* MusicPauseButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText TurnMusicOnText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText TurnMusicOffText;
    
public:
    UPausePage();

private:
    UFUNCTION(BlueprintCallable)
    void MusicPauseButtonClicked(UIgnitionButtonUserWidget* Button);
    
};

