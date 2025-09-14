#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IndexedConversionPass.h"
#include "IndexedDecodePass.h"
#include "IndexedLayerPass.h"
#include "IndexedSubmitPass.h"
#include "PipelineExecutionCompletedDelegate.h"
#include "ProjectionPipeline.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONRENDERING_API UProjectionPipeline : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPipelineExecutionCompleted ExecDelegate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIndexedLayerPass> LayerPasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIndexedSubmitPass> SubmitPasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIndexedConversionPass> ConversionPasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIndexedDecodePass> DecodePasses;
    
public:
    UProjectionPipeline();

};

