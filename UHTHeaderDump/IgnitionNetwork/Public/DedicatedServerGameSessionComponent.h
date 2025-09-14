#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "DedicatedServerGameSessionComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UDedicatedServerGameSessionComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UDedicatedServerGameSessionComponent(const FObjectInitializer& ObjectInitializer);

};

