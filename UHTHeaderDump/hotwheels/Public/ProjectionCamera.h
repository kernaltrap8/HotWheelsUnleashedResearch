#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=RuntimeFloatCurve -FallbackName=RuntimeFloatCurve
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=IgnitionOrbitCameraActorNew -FallbackName=IgnitionOrbitCameraActorNew
#include "Templates/SubclassOf.h"
#include "ProjectionCamera.generated.h"

class AActor;
class UUserWidget;

UCLASS(Blueprintable)
class HOTWHEELS_API AProjectionCamera : public AIgnitionOrbitCameraActorNew {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDrawDebugProjector;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HeightFromGround;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ProjectionClosingTranslation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MoveToTopKeyFrameThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultKeyFrame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableAdaptiveZoom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OverrideMaxZoomDegDelta;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentZRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve YawZoomCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector ProjectorScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* CursorWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> CursorWidgetClass;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* EditorCameraTarget;
    
public:
    AProjectionCamera(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ToggleZoom(const bool InIsActive);
    
    UFUNCTION(BlueprintCallable)
    void TogglePlaneMovement(const bool InIsActive);
    
    UFUNCTION(BlueprintCallable)
    void ShowCursor();
    
    UFUNCTION(BlueprintCallable)
    void SetNewPreviewTransformOrbit(UPARAM(Ref) FTransform& InNewTransform, bool InPlaneMovement, bool InForceKeyFrame);
    
    UFUNCTION(BlueprintCallable)
    void SetNewPreviewTransform(UPARAM(Ref) FTransform& InNewTransform, bool InPlaneMovement, bool InForceKeyFrame, bool InToggleZoom);
    
    UFUNCTION(BlueprintCallable)
    void SetEditorCameraTarget(AActor* InEditorCameraTarget);
    
    UFUNCTION(BlueprintCallable)
    void RestoreZoom();
    
    UFUNCTION(BlueprintCallable)
    void ResetPlaneMovement();
    
    UFUNCTION(BlueprintCallable)
    void ResetLayerPreviewKeyFrameRotation();
    
    UFUNCTION(BlueprintCallable)
    void HideCursor();
    
    UFUNCTION(BlueprintCallable)
    FName GetNearestKeyFrame(TArray<FName> InKeyFrameIDList, bool InTopSidePriority);
    
    UFUNCTION(BlueprintCallable)
    void CalculateProjectionOrigin(FTransform& OutTransform);
    
};

