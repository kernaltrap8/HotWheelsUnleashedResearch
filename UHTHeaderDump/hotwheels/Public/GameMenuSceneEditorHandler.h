#pragma once
#include "CoreMinimal.h"
#include "GameMenuSceneFadeSubjectHandler.h"
#include "GameMenuSceneEditorHandler.generated.h"

class AProjectionCamera;

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UGameMenuSceneEditorHandler : public UGameMenuSceneFadeSubjectHandler {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ForceResidentTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NameActorCameraViewTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideCarOnCustomization;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionCamera* ProjectionEditorCamera;
    
public:
    UGameMenuSceneEditorHandler();

};

