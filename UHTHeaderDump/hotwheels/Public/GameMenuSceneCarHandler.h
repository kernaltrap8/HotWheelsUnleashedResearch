#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=EPipelineExecResult -FallbackName=EPipelineExecResult
#include "GameMenuSceneFadeSubjectHandler.h"
#include "GameMenuSceneCarHandler.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UGameMenuSceneCarHandler : public UGameMenuSceneFadeSubjectHandler {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ForceResidentTexture;
    
public:
    UGameMenuSceneCarHandler();

private:
    UFUNCTION(BlueprintCallable)
    void VehiclePipelineExecuted(EPipelineExecResult Result);
    
};

