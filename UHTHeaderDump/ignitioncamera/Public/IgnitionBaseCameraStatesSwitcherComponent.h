#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "IgnitionCameraAttributes.h"
#include "IgnitionBaseCameraStatesSwitcherComponent.generated.h"

class APlayerController;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONCAMERA_API UIgnitionBaseCameraStatesSwitcherComponent : public UIgnitionActorComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CameraNextActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CameraPrevActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LookBackActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool SelectCameraOnInit;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AreCameraInputsActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentCameraIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCameraAttributes CurrentCameraAttributes;
    
public:
    UIgnitionBaseCameraStatesSwitcherComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetCameraInputsActive(bool Inactive);
    
    UFUNCTION(BlueprintCallable)
    void SelectPreviousCamera();
    
    UFUNCTION(BlueprintCallable)
    void SelectNextCamera();
    
    UFUNCTION(BlueprintCallable)
    void SelectFirstCamera();
    
    UFUNCTION(BlueprintCallable)
    void SelectCamera(int32 InCameraIndex);
    
    UFUNCTION(BlueprintCallable)
    void SaveLastUsedCamera();
    
    UFUNCTION(BlueprintCallable)
    void OnCameraSwitchedInput(APlayerController* Sender);
    
    UFUNCTION(BlueprintCallable)
    void LoadLastUsedCamera();
    
    UFUNCTION(BlueprintCallable)
    int32 FindCameraIndex(const FName& InId);
    

    // Fix for true pure virtual functions not being implemented
};

