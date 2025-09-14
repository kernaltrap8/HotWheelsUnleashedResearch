#pragma once
#include "CoreMinimal.h"
#include "BrakeObjectiveDelegateDelegate.h"
#include "IgnitionSplineMarker.h"
#include "BrakeZoneMarker.generated.h"

class UDecalComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API ABrakeZoneMarker : public AIgnitionSplineMarker {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BrakeAreaLenght;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PerfectBrakeDevelopmentPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 EarlyBrakeDevelopmentPoints;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBrakeObjectiveDelegate OnBrakeObjectiveMarkerPassed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDecalComponent* DecalObj;
    
    ABrakeZoneMarker(const FObjectInitializer& ObjectInitializer);

};

