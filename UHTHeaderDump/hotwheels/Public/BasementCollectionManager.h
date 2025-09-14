#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "BasementCollectionManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UBasementCollectionManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UBasementCollectionManager();

};

