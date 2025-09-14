#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=CameraActor -FallbackName=CameraActor
#include "ScreenshotCamera.generated.h"

class USceneCaptureComponent2D;

UCLASS(Blueprintable)
class IGNITIONGRAPHICS_API AScreenshotCamera : public ACameraActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ScreenshotActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneCaptureComponent2D* CaptureComponent2D;
    
    AScreenshotCamera(const FObjectInitializer& ObjectInitializer);

};

