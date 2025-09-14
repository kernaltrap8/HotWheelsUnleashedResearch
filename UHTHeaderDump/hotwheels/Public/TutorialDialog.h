#pragma once
#include "CoreMinimal.h"
#include "GameSpecificDialog.h"
#include "TutorialDialog.generated.h"

class UWidgetSwitcher;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTutorialDialog : public UGameSpecificDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidgetSwitcher* TutorialSwitcher;
    
public:
    UTutorialDialog();

};

