#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "LobbyDLCInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULobbyDLCInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    ULobbyDLCInitCondition();

};

