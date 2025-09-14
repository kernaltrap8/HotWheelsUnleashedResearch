#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionSplineMarker.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionSplineMarker : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceAlongSpline;
    
    AIgnitionSplineMarker(const FObjectInitializer& ObjectInitializer);

};

