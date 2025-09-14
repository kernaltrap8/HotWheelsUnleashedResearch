#pragma once
#include "CoreMinimal.h"
#include "IgnitionCameraBehavior.h"
#include "IgnitionNearPlaneCameraBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONCAMERA_API UIgnitionNearPlaneCameraBehavior : public UIgnitionCameraBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OverrideNearPlane;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool OverrideMLodDistance;
    
    UIgnitionNearPlaneCameraBehavior(const FObjectInitializer& ObjectInitializer);

};

