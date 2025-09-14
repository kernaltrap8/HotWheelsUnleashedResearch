#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "CarCollectionUIManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UCarCollectionUIManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UCarCollectionUIManager();

};

