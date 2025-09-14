#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=ESaveOperationResult -FallbackName=ESaveOperationResult
#include "IgnitionBaseSaveGameFSMState.h"
#include "Templates/SubclassOf.h"
#include "IgnitionSaveSaveGameFSMState.generated.h"

class UIgnitionDialog;
class UIgnitionSaveGame;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSaveSaveGameFSMState : public UIgnitionBaseSaveGameFSMState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> ErrorDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ErrorDialogId;
    
public:
    UIgnitionSaveSaveGameFSMState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UIgnitionSaveGame* RetrieveSaveGame() const;
    
private:
    UFUNCTION(BlueprintCallable)
    void OnSaveDone(ESaveOperationResult OperationResult, const FString& InSlotName);
    
};

