#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EngineSubsystem -FallbackName=EngineSubsystem
#include "IgnitionProfilerSubsystem.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionProfilerSubsystem : public UEngineSubsystem {
    GENERATED_BODY()
public:
    UIgnitionProfilerSubsystem();

};

