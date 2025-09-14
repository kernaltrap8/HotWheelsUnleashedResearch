#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=ESaveOperationResult -FallbackName=ESaveOperationResult
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "HandleSaveGameErrorsBaseFsmState.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable)
class HOTWHEELS_API UHandleSaveGameErrorsBaseFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> WaitDialogClass;
    
public:
    UHandleSaveGameErrorsBaseFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void HandleSlotDeleted(ESaveOperationResult OperationResult, const FString& InSlotName);
    
};

