#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PlayerCameraManager -FallbackName=PlayerCameraManager
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PostProcessSettings -FallbackName=PostProcessSettings
#include "CameraAttributesSwitchedDelegateDelegate.h"
#include "CameraOverridePriority.h"
#include "ViewTargetChangedDelegateDelegate.h"
#include "IgnitionBaseCameraManager.generated.h"

class AActor;
class AIgnitionBaseCameraManager;
class APhysicsVehiclePawn;
class UIgnitionCameraComponent;
class UObject;
class USphereComponent;

UCLASS(Blueprintable, NonTransient)
class IGNITIONCAMERA_API AIgnitionBaseCameraManager : public APlayerCameraManager {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FViewTargetChangedDelegate ViewTargetChangedEvent;
    
protected:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCameraAttributesSwitchedDelegate OnBaseCameraSwitched;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCameraOverridePriority> CameraOverrides;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AActor> CurrentViewTargetActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USphereComponent* AudioListenerCollisionComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool OverridePostProcessWhenPaused;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPostProcessSettings PostProcessSettingsOverrideWhenPaused;
    
    AIgnitionBaseCameraManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void RemoveOverride(AActor* InOverrideToRemove);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnViewTargetChanged(AActor* InNewTarget);
    
    UFUNCTION(BlueprintCallable)
    TArray<FName> GetVisibilitySubset();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionBaseCameraManager* GetIgnitionPlayerCameraManager(UObject* WorldContextObject, int32 PlayerIndex);
    
    UFUNCTION(BlueprintCallable)
    APhysicsVehiclePawn* GetFramedVehicle();
    
    UFUNCTION(BlueprintCallable)
    AActor* GetCurrentActiveOverride();
    
    UFUNCTION(BlueprintCallable)
    UIgnitionCameraComponent* GetCameraByName(const FString& CameraName);
    
    UFUNCTION(BlueprintCallable)
    void ClearViewTargetBlend();
    
    UFUNCTION(BlueprintCallable)
    bool CanBlendWithCurrentCamera();
    
    UFUNCTION(BlueprintCallable)
    void Ansel_SessionStart();
    
    UFUNCTION(BlueprintCallable)
    void Ansel_SessionEnd();
    
    UFUNCTION(BlueprintCallable)
    void Ansel_MultiPartCaptureStart();
    
    UFUNCTION(BlueprintCallable)
    void Ansel_MultiPartCaptureEnd();
    
    UFUNCTION(BlueprintCallable)
    void AddOverride(AActor* InOverride, AActor* InViewTargetToReturn);
    
};

