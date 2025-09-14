#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "EEOSUserInterface_SwitchToEASAccount_Choice.h"
#include "EOSUserInterface_SwitchToEASAccount_Context.generated.h"

UCLASS(Blueprintable)
class UEOSUserInterface_SwitchToEASAccount_Context : public UObject {
    GENERATED_BODY()
public:
    UEOSUserInterface_SwitchToEASAccount_Context();

    UFUNCTION(BlueprintCallable)
    void SelectChoice(EEOSUserInterface_SwitchToEASAccount_Choice SelectedChoice);
    
};

