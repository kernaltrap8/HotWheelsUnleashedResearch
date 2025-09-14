#pragma once
#include "CoreMinimal.h"
#include "IgnitionSplineMarker.h"
#include "IgnitionCurveNameMarker.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionCurveNameMarker : public AIgnitionSplineMarker {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CurveName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsStartingCurveMarker;
    
    AIgnitionCurveNameMarker(const FObjectInitializer& ObjectInitializer);

};

