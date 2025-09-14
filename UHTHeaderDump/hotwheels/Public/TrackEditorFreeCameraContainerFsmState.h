#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "Templates/SubclassOf.h"
#include "TrackEditorFreeCameraContainerFsmState.generated.h"

class AGameCameraManager;
class AIgnitionFreeCameraActor;
class AIgnitionPathCameraActor;

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorFreeCameraContainerFsmState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceDitheringMultiplier;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AIgnitionFreeCameraActor> FreeCameraClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameCameraManager* CManagerRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionPathCameraActor* LastViewTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionFreeCameraActor* FreeCameraRef;
    
public:
    UTrackEditorFreeCameraContainerFsmState();

};

