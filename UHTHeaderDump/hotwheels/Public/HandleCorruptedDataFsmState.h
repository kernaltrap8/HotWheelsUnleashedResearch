#pragma once
#include "CoreMinimal.h"
#include "HandleSaveGameErrorsBaseFsmState.h"
#include "HandleCorruptedDataFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UHandleCorruptedDataFsmState : public UHandleSaveGameErrorsBaseFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Transition_Back;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Transition_Retry;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Transition_Proceed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Dialog_ErrorSaveCorrupted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Dialog_ConfirmDeleteSave;
    
public:
    UHandleCorruptedDataFsmState();

};

