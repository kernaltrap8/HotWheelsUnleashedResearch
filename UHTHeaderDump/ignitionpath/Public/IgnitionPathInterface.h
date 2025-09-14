#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionPathInterface.generated.h"

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONPATH_API UIgnitionPathInterface : public UActorComponent {
    GENERATED_BODY()
public:
    UIgnitionPathInterface(const FObjectInitializer& ObjectInitializer);

};

