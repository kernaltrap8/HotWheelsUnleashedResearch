#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "IgnitionFlushTexturePoolFsmStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGRAPHICS_API UIgnitionFlushTexturePoolFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UIgnitionFlushTexturePoolFsmStateBehavior();

};

