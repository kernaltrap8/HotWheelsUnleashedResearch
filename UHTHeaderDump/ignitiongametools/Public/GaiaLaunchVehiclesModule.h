#pragma once
#include "CoreMinimal.h"
#include "BaseGaiaModule.h"
#include "GaiaLaunchVehiclesModule.generated.h"

class AIgnitionMarkerGroup;
class AIgnitionTrackSpline;
class UBehaviorTree;

UCLASS(Blueprintable)
class IGNITIONGAMETOOLS_API UGaiaLaunchVehiclesModule : public UBaseGaiaModule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpawnSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceBetweenEachVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCollisionEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBehaviorTree* RaceBT;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RaceFSMName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSpline* TrackSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionMarkerGroup* MarkerGroup;
    
public:
    UGaiaLaunchVehiclesModule();

};

