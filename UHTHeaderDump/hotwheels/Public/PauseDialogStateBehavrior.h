#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=EIgnitionDialogResponse -FallbackName=EIgnitionDialogResponse
#include "Templates/SubclassOf.h"
#include "PauseDialogStateBehavrior.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPauseDialogStateBehavrior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PauseDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PauseDialogId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EIgnitionDialogResponse, FName> DialogResponseToLabelTriggerMap;
    
    UPROPERTY(BlueprintReadWrite, DuplicateTransient, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PauseDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOpenOnEnter;
    
public:
    UPauseDialogStateBehavrior();

protected:
    UFUNCTION(BlueprintCallable)
    void OnPauseDialogBtnClicked(EIgnitionDialogResponse Response);
    
    UFUNCTION(BlueprintCallable)
    void HandlePauseAction();
    
};

