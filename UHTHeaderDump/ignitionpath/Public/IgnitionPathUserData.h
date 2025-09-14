#pragma once
#include "CoreMinimal.h"
#include "IgnitionPathUserData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPATH_API FIgnitionPathUserData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> FloatUserData;
    
    FIgnitionPathUserData();
};

