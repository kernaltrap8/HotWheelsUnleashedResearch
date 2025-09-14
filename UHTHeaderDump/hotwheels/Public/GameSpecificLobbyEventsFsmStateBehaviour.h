#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "GameSpecificLobbyEventsFsmStateBehaviour.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificLobbyEventsFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UGameSpecificLobbyEventsFsmStateBehaviour();

};

