#pragma once
#include "CoreMinimal.h"
#include "HandleSaveGameErrorsBaseFsmState.h"
#include "HandleMinorVersionErrorFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UHandleMinorVersionErrorFsmState : public UHandleSaveGameErrorsBaseFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Transition_Back;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Transition_Delete;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Transition_Proceed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Dialog_ConfirmDeleteSave;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Dialog_SaveVersionMoreRecentNotCompatible;
    
public:
    UHandleMinorVersionErrorFsmState();

};

