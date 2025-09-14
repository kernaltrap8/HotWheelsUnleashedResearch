#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionDialog -FallbackName=IgnitionDialog
#include "PauseDialog.generated.h"

class UIgnitionButtonUserWidget;
class UIgnitionNavigationButton;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPauseDialog : public UIgnitionDialog {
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
    UPauseDialog();

private:
    UFUNCTION(BlueprintCallable)
    void MusicPauseButtonClicked(UIgnitionButtonUserWidget* Button);
    
};

