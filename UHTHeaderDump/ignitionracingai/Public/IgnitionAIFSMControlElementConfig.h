#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "IgnitionAIFSMControlElementConfig.generated.h"

class UIgnitionAIFSMControlElement;

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FIgnitionAIFSMControlElementConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ControlElementId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionAIFSMControlElement> ControlElementClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebugDraw;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebugDisplayOnCanvas;
    
    FIgnitionAIFSMControlElementConfig();
};

