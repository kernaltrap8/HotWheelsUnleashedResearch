#pragma once
#include "CoreMinimal.h"
#include "IgnitionDialog.h"
#include "IgnitionErrorDialogData.h"
#include "IgnitionErrorDialog.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionErrorDialog : public UIgnitionDialog {
    GENERATED_BODY()
public:
    UIgnitionErrorDialog();

    UFUNCTION(BlueprintCallable, BlueprintCosmetic)
    void SetErrorData(const FIgnitionErrorDialogData& ErrorData);
    
};

