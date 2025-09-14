#pragma once
#include "CoreMinimal.h"
#include "MainMenuContainerState.h"
#include "DLCSelectionContainerFSMState.generated.h"

class UDLCStoreManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UDLCSelectionContainerFSMState : public UMainMenuContainerState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDLCStoreManager* DLCStoreManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> SwitchTabValuesNotToFilterIfNoDLCIsAvailable;
    
public:
    UDLCSelectionContainerFSMState();

protected:
    UFUNCTION(BlueprintCallable)
    void RefreshFlow();
    
};

