#pragma once
#include "CoreMinimal.h"
#include "IgnitionGameSession.h"
#include "IgnitionCustomStartGameSession.generated.h"

UCLASS(Blueprintable)
class IGNITIONNETWORK_API AIgnitionCustomStartGameSession : public AIgnitionGameSession {
    GENERATED_BODY()
public:
    AIgnitionCustomStartGameSession(const FObjectInitializer& ObjectInitializer);

};

