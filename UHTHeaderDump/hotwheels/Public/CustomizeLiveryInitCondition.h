#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=EPipelineExecResult -FallbackName=EPipelineExecResult
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "CustomizeLiveryInitCondition.generated.h"

class AIgnitionGameplayCompetition;
class AProjectionPlaneActor;
class AProjectionRulesManager;
class UGameConversionPass;
class UGameLayersPbrSubmitPass;
class UGameRaceSubmitPass;
class UGameStickerSubmitPass;
class UTickDistributedProjectionPipeline;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCustomizeLiveryInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionGameplayCompetition* Competition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionRulesManager* ProjectionRulesManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTickDistributedProjectionPipeline* ProjectionPipeline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameConversionPass* ConversionPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameRaceSubmitPass* SubmitPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameLayersPbrSubmitPass* PbrSubmitPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTickDistributedProjectionPipeline* PreviewPipeline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameConversionPass* PreviewConversionPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameStickerSubmitPass* PreviewSubmitPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionPlaneActor* SpawnedProjectionPlaneButtpatch;
    
public:
    UCustomizeLiveryInitCondition();

private:
    UFUNCTION(BlueprintCallable)
    void VehiclePipelineExecuted(EPipelineExecResult Result);
    
};

