#pragma once
#include "CoreMinimal.h"
#include "IgnitionTrackGenNoiseParams.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionTrackGenNoiseParams {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Size;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Exp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Mul;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Offset;
    
    IGNITIONRENDERING_API FIgnitionTrackGenNoiseParams();
};

