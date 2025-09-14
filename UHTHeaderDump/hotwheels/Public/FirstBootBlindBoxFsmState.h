#pragma once
#include "CoreMinimal.h"
#include "BlindBoxFsmState.h"
#include "Templates/SubclassOf.h"
#include "FirstBootBlindBoxFsmState.generated.h"

class UIgnitionDialog;
class UPopupOverlay;

UCLASS(Blueprintable)
class UFirstBootBlindBoxFsmState : public UBlindBoxFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> TutorialDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPopupOverlay> TutorialOverlayWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WelcomeDialogID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BlindBoxExplainPopupID;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPopupOverlay* TutorialOverlayWidget;
    
public:
    UFirstBootBlindBoxFsmState();

};

