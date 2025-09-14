#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "HostPlayerStateInitializationCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UHostPlayerStateInitializationCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UHostPlayerStateInitializationCondition();

};

