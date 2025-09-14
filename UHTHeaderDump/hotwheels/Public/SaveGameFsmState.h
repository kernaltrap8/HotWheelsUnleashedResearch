#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionSaveSaveGameFSMState -FallbackName=IgnitionSaveSaveGameFSMState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=ESaveOperationResult -FallbackName=ESaveOperationResult
#include "SaveFailedResult.h"
#include "SaveGameFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API USaveGameFsmState : public UIgnitionSaveSaveGameFSMState {
    GENERATED_BODY()
public:
    USaveGameFsmState();

    UFUNCTION(BlueprintCallable)
    static bool SaveSlotsHadFailed();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnSaveDoneSpecific(ESaveOperationResult OperationResult, const FString& InSlotName);
    
public:
    UFUNCTION(BlueprintCallable)
    static TArray<FSaveFailedResult> GetSaveSlotsFailed();
    
};

