#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "ListModelFillerInterface.h"
#include "IgnitionFiller.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONUMG_API UIgnitionFiller : public UIgnitionWorldObject, public IListModelFillerInterface {
    GENERATED_BODY()
public:
    UIgnitionFiller();


    // Fix for true pure virtual functions not being implemented
};

