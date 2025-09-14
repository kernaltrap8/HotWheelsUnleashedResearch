#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "EOSUserInterface_CandidateEOSAccount.h"
#include "EOSUserInterface_LinkEOSAccountsAgainstEAS_Context.generated.h"

UCLASS(Blueprintable)
class UEOSUserInterface_LinkEOSAccountsAgainstEAS_Context : public UObject {
    GENERATED_BODY()
public:
    UEOSUserInterface_LinkEOSAccountsAgainstEAS_Context();

    UFUNCTION(BlueprintCallable)
    void SelectedCandidates(TArray<FEOSUserInterface_CandidateEOSAccount> NewSelectedCandidates);
    
};

