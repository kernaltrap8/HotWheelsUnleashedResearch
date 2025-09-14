#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "AgentUserConfig.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONREINFORCE_API UAgentUserConfig : public UObject {
    GENERATED_BODY()
public:
    UAgentUserConfig();

};

