#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "LandscapeUpdateRegion.h"
#include "LandscapeEditItemInterface.generated.h"

UINTERFACE()
class IGNITIONRENDERING_API ULandscapeEditItemInterface : public UInterface {
    GENERATED_BODY()
};

class IGNITIONRENDERING_API ILandscapeEditItemInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION()
    virtual void ApplyItemEdit(FLandscapeUpdateRegion& DeformationDataCache) PURE_VIRTUAL(ApplyItemEdit,);
    
};

