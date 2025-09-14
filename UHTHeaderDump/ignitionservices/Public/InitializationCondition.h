#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "InitializationCondition.generated.h"

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class IGNITIONSERVICES_API UInitializationCondition : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UInitializationCondition();

};

