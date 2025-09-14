#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionGameCameraService -FallbackName=IgnitionGameCameraService
#include "IgnitionGameCameraServiceGameplay.generated.h"

class AActor;
class AIgnitionCameraManager;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionGameCameraServiceGameplay : public AIgnitionGameCameraService {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionCameraManager* CameraManager;
    
public:
    AIgnitionGameCameraServiceGameplay(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnViewTargetChangedForward(AActor* NewViewTarget);
    
};

