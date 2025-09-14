#pragma once
#include "CoreMinimal.h"
#include "IgnitionSplineModuleInfo.h"
#include "TrackSplineModuleInfo.generated.h"

USTRUCT(BlueprintType)
struct FTrackSplineModuleInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionSplineModuleInfo> Left;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionSplineModuleInfo> Main;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionSplineModuleInfo> Right;
    
    IGNITIONRENDERING_API FTrackSplineModuleInfo();
};

