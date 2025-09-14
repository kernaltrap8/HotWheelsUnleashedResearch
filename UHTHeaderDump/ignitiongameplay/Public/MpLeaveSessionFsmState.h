#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionErrorDialogData -FallbackName=IgnitionErrorDialogData
#include "Templates/SubclassOf.h"
#include "MpLeaveSessionFsmState.generated.h"

class UDataTable;
class UIgnitionDialog;
class UIgnitionPage;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UMpLeaveSessionFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPage> BackgroundPageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> KickedDialogType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ErrorTable;
    
    UMpLeaveSessionFsmState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleLeaveSessionSuccess();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleLeaveSessionFailure();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FIgnitionErrorDialogData GetErrorDialogData(const FName& Error);
    
};

