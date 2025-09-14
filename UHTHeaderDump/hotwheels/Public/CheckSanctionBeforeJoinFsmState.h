#pragma once
#include "CoreMinimal.h"
#include "CheckSanctionBeforeActionFsmState.h"
#include "CheckSanctionBeforeJoinFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UCheckSanctionBeforeJoinFsmState : public UCheckSanctionBeforeActionFsmState {
    GENERATED_BODY()
public:
    UCheckSanctionBeforeJoinFsmState();

};

