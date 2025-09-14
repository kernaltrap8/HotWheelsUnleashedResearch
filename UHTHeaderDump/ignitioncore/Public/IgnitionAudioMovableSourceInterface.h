#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionAudioMovableSourceInterface.generated.h"

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONCORE_API UIgnitionAudioMovableSourceInterface : public UActorComponent {
    GENERATED_BODY()
public:
    UIgnitionAudioMovableSourceInterface(const FObjectInitializer& ObjectInitializer);

};

