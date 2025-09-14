#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionMirrorManager.generated.h"

class AIgnitionGameCameraService;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionMirrorManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* CurrentVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionGameCameraService* CameraService;
    
public:
    AIgnitionMirrorManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnViewTargetChanged(AActor* InTargetVehicle);
    
};

