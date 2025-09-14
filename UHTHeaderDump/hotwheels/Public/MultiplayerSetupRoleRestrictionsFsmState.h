#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "MultiplayerSetupRoleRestrictionsFsmState.generated.h"

UCLASS(Blueprintable)
class UMultiplayerSetupRoleRestrictionsFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UMultiplayerSetupRoleRestrictionsFsmState();

};

