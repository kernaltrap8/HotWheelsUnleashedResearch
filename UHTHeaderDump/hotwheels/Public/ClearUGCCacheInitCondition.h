#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "ClearUGCCacheInitCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UClearUGCCacheInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UClearUGCCacheInitCondition();

};

