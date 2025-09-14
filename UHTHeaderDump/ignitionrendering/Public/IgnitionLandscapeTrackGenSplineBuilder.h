#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCollisionTrackSplineBuildSettings -FallbackName=IgnitionCollisionTrackSplineBuildSettings
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionSampledSplineBuildSettings -FallbackName=IgnitionSampledSplineBuildSettings
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionSampledTrackSplineBuildSettings -FallbackName=IgnitionSampledTrackSplineBuildSettings
#include "IgnitionLandscapeTrackGenSplineBuilderConfig.h"
#include "IgnitionLandscapeTrackGenSplineBuilder.generated.h"

class AIgnitionBaseTrackModule;
class AIgnitionTrackSplineInterface;
class UWorld;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandscapeTrackGenSplineBuilder {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandscapeTrackGenSplineBuilderConfig Settings;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionSampledSplineBuildSettings SplineBuildSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionSampledTrackSplineBuildSettings TrackBuildSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCollisionTrackSplineBuildSettings CollisionBuildSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWorld* World;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionBaseTrackModule*> TrackModules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 StartingGridModules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 IncomingModules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSplineInterface* TrackGenStartingSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSplineInterface* TrackGenIncomingSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSplineInterface* TrackGenSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSplineInterface* TrackGenPaintSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSplineInterface* GameTrackSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSplineInterface* AITrackSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSplineInterface* StartingGridSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSplineInterface* AIStartingGridSpline;
    
public:
    FIgnitionLandscapeTrackGenSplineBuilder();
};

