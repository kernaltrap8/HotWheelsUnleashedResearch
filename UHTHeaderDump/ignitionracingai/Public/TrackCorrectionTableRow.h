#pragma once
#include "CoreMinimal.h"
#include "AITableRowBase.h"
#include "TrackCorrectionTableRow.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FTrackCorrectionTableRow : public FAITableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartMeter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EndMeter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Longitudinal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Lateral;
    
    FTrackCorrectionTableRow();
};

