#pragma once
#include "CoreMinimal.h"
#include "EProceduralPropSplineType.h"
#include "IgnitionTrackGenRandomProceduralProp.h"
#include "IgnitionTrackGenProceduralPropSpline.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionTrackGenProceduralPropSpline {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionTrackGenRandomProceduralProp> ProceduralProps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PropSpacing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PropPadding;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EProceduralPropSplineType SpawnSpline;
    
    IGNITIONRENDERING_API FIgnitionTrackGenProceduralPropSpline();
};

