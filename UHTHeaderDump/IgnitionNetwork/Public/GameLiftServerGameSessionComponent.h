#pragma once
#include "CoreMinimal.h"
#include "DedicatedServerGameSessionComponent.h"
#include "GameLiftServerGameSessionComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UGameLiftServerGameSessionComponent : public UDedicatedServerGameSessionComponent {
    GENERATED_BODY()
public:
    UGameLiftServerGameSessionComponent(const FObjectInitializer& ObjectInitializer);

};

