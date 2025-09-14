#pragma once
#include "CoreMinimal.h"
#include "IgnitionSplineMarker.h"
#include "SpeedTrapDelegateDelegate.h"
#include "SpeedTrapMarker.generated.h"

class UStaticMeshComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API ASpeedTrapMarker : public AIgnitionSplineMarker {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SpeedDevelopmentPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SpeedDevelopmentPointsExtra;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSpeedTrapDelegate OnSpeedTrapMarkerPassed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* CubeObj;
    
    ASpeedTrapMarker(const FObjectInitializer& ObjectInitializer);

};

