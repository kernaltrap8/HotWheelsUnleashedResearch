#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneCapture -FallbackName=SceneCapture
#include "IgnitionSceneCaptureActor.generated.h"

class UIgnitionSceneCaptureComponent;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionSceneCaptureActor : public ASceneCapture {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSceneCaptureComponent* SceneCaptureComponent;
    
public:
    AIgnitionSceneCaptureActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnInterpToggle(bool bEnable);
    
};

