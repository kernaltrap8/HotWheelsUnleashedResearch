#pragma once
#include "CoreMinimal.h"
#include "EFsmContainerTriggerType.h"
#include "IgnitionFsmContainerConfigTrigger.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionFsmContainerConfigTrigger {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFsmContainerTriggerType Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Value;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Priority;
    
    IGNITIONSERVICES_API FIgnitionFsmContainerConfigTrigger();
};

