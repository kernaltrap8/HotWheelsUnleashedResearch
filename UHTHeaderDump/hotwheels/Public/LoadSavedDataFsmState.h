#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLoadSaveGameFSMState -FallbackName=IgnitionLoadSaveGameFSMState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=ESaveOperationResult -FallbackName=ESaveOperationResult
#include "SlotLoadFailedResult.h"
#include "LoadSavedDataFsmState.generated.h"

class UIgnitionSaveGame;

UCLASS(Blueprintable)
class HOTWHEELS_API ULoadSavedDataFsmState : public UIgnitionLoadSaveGameFSMState {
    GENERATED_BODY()
public:
    ULoadSavedDataFsmState();

    UFUNCTION(BlueprintCallable)
    static void MarkSlotAsNotExists(const FName& InSlotName);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadSlotsHadFailed();
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleSaveGameExistsCheck(ESaveOperationResult OperationResult, bool bExists, const FString& InSlotName);
    
    UFUNCTION(BlueprintCallable)
    void HandleLoadGameFromSlot(ESaveOperationResult OperationResult, UIgnitionSaveGame* SaveGame, const FString& InSlotName);
    
public:
    UFUNCTION(BlueprintCallable)
    static TArray<FName> GetLoadSlotsNoExist();
    
    UFUNCTION(BlueprintCallable)
    static TArray<FName> GetLoadSlotsNewVersionRequired();
    
    UFUNCTION(BlueprintCallable)
    static TArray<FSlotLoadFailedResult> GetLoadSlotsFailed();
    
};

