#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=EInputLayout -FallbackName=EInputLayout
#include "GameSystemDialog.h"
#include "SplitScreenJoinDialog.generated.h"

class UNavigationDynamicIcon;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USplitScreenJoinDialog : public UGameSystemDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNavigationDynamicIcon* ConfirmIcon;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EInputLayout CurrentLayout;
    
public:
    USplitScreenJoinDialog();

};

