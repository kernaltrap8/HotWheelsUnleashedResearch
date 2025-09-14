#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "PipelinePassExecutedDelegate.h"
#include "PipelinePassInitializedDelegate.h"
#include "PipelinePass.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONRENDERING_API UPipelinePass : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPipelinePassExecuted ExecDelegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPipelinePassInitialized InitializationDelegate;
    
    UPipelinePass();

};

