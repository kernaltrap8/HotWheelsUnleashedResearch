#pragma once
#include "CoreMinimal.h"
#include "TSSChallengeServiceInterface.h"
#include "PS4ChallengeServiceInterface.generated.h"

UCLASS(Blueprintable)
class UPS4ChallengeServiceInterface : public UTSSChallengeServiceInterface {
    GENERATED_BODY()
public:
    UPS4ChallengeServiceInterface();

};

