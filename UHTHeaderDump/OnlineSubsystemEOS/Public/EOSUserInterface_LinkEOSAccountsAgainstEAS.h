#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "EOSUserInterface_CandidateEOSAccount.h"
#include "EOSUserInterface_LinkEOSAccountsAgainstEAS.generated.h"

class UEOSUserInterface_LinkEOSAccountsAgainstEAS_Context;

UINTERFACE(Blueprintable, MinimalAPI)
class UEOSUserInterface_LinkEOSAccountsAgainstEAS : public UInterface {
    GENERATED_BODY()
};

class IEOSUserInterface_LinkEOSAccountsAgainstEAS : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetupUserInterface(UEOSUserInterface_LinkEOSAccountsAgainstEAS_Context* Context, const TArray<FEOSUserInterface_CandidateEOSAccount>& AvailableCandidates);
    
};

