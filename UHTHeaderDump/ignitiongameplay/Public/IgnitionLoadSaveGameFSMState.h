#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=ESaveOperationResult -FallbackName=ESaveOperationResult
#include "IgnitionBaseSaveGameFSMState.h"
#include "IgnitionLoadSaveGameFSMState.generated.h"

class UIgnitionSaveGame;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionLoadSaveGameFSMState : public UIgnitionBaseSaveGameFSMState {
    GENERATED_BODY()
public:
    UIgnitionLoadSaveGameFSMState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void StoreSaveGame(UIgnitionSaveGame* SaveGame) const;
    
private:
    UFUNCTION(BlueprintCallable)
    void OnLoadDone(ESaveOperationResult OperationResult, UIgnitionSaveGame* SaveGame, const FString& InSlotName);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ESaveOperationResult GetLastOperationResult();
    
};

