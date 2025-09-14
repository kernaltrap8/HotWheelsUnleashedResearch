#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "EOSUserInterface_SwitchToEASAccount.generated.h"

class UEOSUserInterface_SwitchToEASAccount_Context;

UINTERFACE(Blueprintable, MinimalAPI)
class UEOSUserInterface_SwitchToEASAccount : public UInterface {
    GENERATED_BODY()
};

class IEOSUserInterface_SwitchToEASAccount : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetupUserInterface(UEOSUserInterface_SwitchToEASAccount_Context* Context, const FString& EpicAccountName);
    
};

