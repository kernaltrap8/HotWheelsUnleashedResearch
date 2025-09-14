#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "IgnitionLandscapeTrackDataOwner.generated.h"

class UIgnitionTrackBuildData;

UINTERFACE()
class IGNITIONRENDERING_API UIgnitionLandscapeTrackDataOwner : public UInterface {
    GENERATED_BODY()
};

class IGNITIONRENDERING_API IIgnitionLandscapeTrackDataOwner : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION()
    virtual UIgnitionTrackBuildData* GetTrackBuildData() PURE_VIRTUAL(GetTrackBuildData, return NULL;);
    
};

