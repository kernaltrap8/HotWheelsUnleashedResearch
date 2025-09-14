#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "RIchPresenceInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API URIchPresenceInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    URIchPresenceInitCondition();

};

