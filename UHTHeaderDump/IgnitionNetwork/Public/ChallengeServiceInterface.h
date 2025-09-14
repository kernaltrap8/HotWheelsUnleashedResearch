#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ChallengeServiceInterface.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONNETWORK_API UChallengeServiceInterface : public UObject {
    GENERATED_BODY()
public:
    UChallengeServiceInterface();

};

