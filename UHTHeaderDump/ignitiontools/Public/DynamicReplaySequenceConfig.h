#pragma once
#include "CoreMinimal.h"
#include "DynamicReplaySequenceConfig.generated.h"

class AIgnitionTrackSplineInterface;
class UIgnitionSplineInterface;

USTRUCT(BlueprintType)
struct IGNITIONTOOLS_API FDynamicReplaySequenceConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AIgnitionTrackSplineInterface> SplineReference;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UIgnitionSplineInterface> SplineComponentReference;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SplineTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ReplaySequenceName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ReplaySequenceTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeltaSplineDistance;
    
    FDynamicReplaySequenceConfig();
};

