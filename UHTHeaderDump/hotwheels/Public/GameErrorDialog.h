#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionErrorDialog -FallbackName=IgnitionErrorDialog
#include "GameErrorDialog.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameErrorDialog : public UIgnitionErrorDialog {
    GENERATED_BODY()
public:
    UGameErrorDialog();

};

