#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionSystemDialog -FallbackName=IgnitionSystemDialog
#include "GameSystemDialog.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSystemDialog : public UIgnitionSystemDialog {
    GENERATED_BODY()
public:
    UGameSystemDialog();

};

