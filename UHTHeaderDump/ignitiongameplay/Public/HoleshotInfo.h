#pragma once
#include "CoreMinimal.h"
#include "HoleshotInfo.generated.h"

class UIgnitionSplineComponent;
class USplineTracker;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FHoleshotInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CompetitorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<USplineTracker> SplineTracker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* PreviousSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoleshotDistanceOnSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HoleshotPassed;
    
    FHoleshotInfo();
};

