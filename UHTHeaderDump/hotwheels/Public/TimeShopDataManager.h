#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "TimeShopDataManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTimeShopDataManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UTimeShopDataManager();

};

