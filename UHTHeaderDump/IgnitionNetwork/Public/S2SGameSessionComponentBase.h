#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "S2SGameSessionComponentBase.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API US2SGameSessionComponentBase : public UActorComponent {
    GENERATED_BODY()
public:
    US2SGameSessionComponentBase(const FObjectInitializer& ObjectInitializer);

};

