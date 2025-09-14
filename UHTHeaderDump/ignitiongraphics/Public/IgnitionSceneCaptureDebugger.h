#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=IgnitionSceneCaptureActor -FallbackName=IgnitionSceneCaptureActor
#include "IgnitionSceneCaptureDebugger.generated.h"

class AReplayControllerActor;
class UIgnitionSceneCaptureComponent;

UCLASS(Blueprintable)
class IGNITIONGRAPHICS_API AIgnitionSceneCaptureDebugger : public AIgnitionSceneCaptureActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float CaptureTimestamp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AReplayControllerActor* ReplayController;
    
public:
    AIgnitionSceneCaptureDebugger(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnFinished(UIgnitionSceneCaptureComponent* InSender);
    
    UFUNCTION(BlueprintCallable)
    void OnCapture(UIgnitionSceneCaptureComponent* InSender);
    
public:
    UFUNCTION(BlueprintCallable)
    void Capture();
    
};

