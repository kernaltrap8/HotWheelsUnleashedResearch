#pragma once
#include "CoreMinimal.h"
#include "IgnitionPathViewData.generated.h"

class AIgnitionPathCameraActor;
class UIgnitionPathCameraSequence;

USTRUCT(BlueprintType)
struct IGNITIONPATH_API FIgnitionPathViewData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionPathCameraActor* PathCameraActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionPathCameraSequence*> CameraSequences;
    
    FIgnitionPathViewData();
};

