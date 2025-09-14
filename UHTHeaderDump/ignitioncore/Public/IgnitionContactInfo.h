#pragma once
#include "CoreMinimal.h"
#include "IgnitionContactInfo.generated.h"

class UPhysicalMaterial;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionContactInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* PhysicalMaterial;
    
    FIgnitionContactInfo();
};

