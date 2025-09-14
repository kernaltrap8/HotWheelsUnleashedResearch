#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "TrackModulesManager.generated.h"

class UTrackModulesProgressData;

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackModulesManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrackModulesProgressData* TrackModulesProgress;
    
public:
    UTrackModulesManager();

};

