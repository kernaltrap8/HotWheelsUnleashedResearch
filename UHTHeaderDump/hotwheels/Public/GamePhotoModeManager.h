#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "GamePhotoModeManager.generated.h"

class AGameFreeCameraActor;
class AGameReplayManagerActor;
class AIgnitionGameMode;
class AIgnitionSceneCaptureActor;
class UCameraComponent;
class UCanvasPanelSlot;
class UCurveFloat;
class UFreeCameraPage;
class UGameGhostManagerComponent;
class UIgnitionPhotoMode;
class UIgnitionSceneCaptureComponent;
class UReplayInstance;
class UWidget;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class HOTWHEELS_API UGamePhotoModeManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UFreeCameraPage* FreeCameraPageRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCameraComponent* FreeCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanelSlot* LogoSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* Logo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameFreeCameraActor* FreeCameraActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionPhotoMode* IgnitionPhotoModeManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAutoFocusDebug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxFocusDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MirrorsCaptureLocationSocketName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameReplayManagerActor* ReplayController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionSceneCaptureActor* SceneCaptureActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* GammaCorrectionCurve;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentShutterSpeed;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> SampleRate;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RenderTargetWidth;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RenderTargetHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReplayInstance* ReplayInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionGameMode* GameMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameGhostManagerComponent* GhostManager;
    
public:
    UGamePhotoModeManager();

    UFUNCTION(BlueprintCallable)
    void UninitializeManager();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnFinished(UIgnitionSceneCaptureComponent* InSender);
    
    UFUNCTION(BlueprintCallable)
    void OnCapture(UIgnitionSceneCaptureComponent* InSender);
    
public:
    UFUNCTION(BlueprintCallable)
    void InitializeManager(UIgnitionPhotoMode* InPhotoModeMgr, UFreeCameraPage* inFreeCameraPage, UCameraComponent* InCameraComponent, UWidget* NewLogo);
    
    UFUNCTION(BlueprintCallable)
    void ApplySwitchEffect(FName InOptionName, FName InOptionValue);
    
    UFUNCTION(BlueprintCallable)
    float ApplySliderEffect(FName InOptionName, float InOptionValue, float InOptionMaxValue);
    
};

