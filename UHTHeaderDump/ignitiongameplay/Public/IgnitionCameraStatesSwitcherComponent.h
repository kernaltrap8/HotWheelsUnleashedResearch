#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=IgnitionBaseCameraStatesSwitcherComponent -FallbackName=IgnitionBaseCameraStatesSwitcherComponent
#include "CameraState.h"
#include "CameraSwitchedDelegateDelegate.h"
#include "IgnitionCameraStatesSwitcherComponent.generated.h"

class UIgnitionCameraComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionCameraStatesSwitcherComponent : public UIgnitionBaseCameraStatesSwitcherComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCameraState> GameplayCameras;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCameraState> ReplayCameras;
    
private:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCameraSwitchedDelegate OnCameraSwitched;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseReplayCameras;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCameraComponent* CurrentCamera;
    
public:
    UIgnitionCameraStatesSwitcherComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetReplayCameras();
    
    UFUNCTION(BlueprintCallable)
    void SetGameplayCameras();
    
    UFUNCTION(BlueprintCallable)
    void ForceSwitcherActivation(bool bReset);
    
    UFUNCTION(BlueprintCallable)
    void ForceInitializationCamera();
    
};

