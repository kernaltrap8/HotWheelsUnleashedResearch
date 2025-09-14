#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "SnapshotManager.generated.h"

class AActor;
class UTexture2D;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API ASnapshotManager : public AInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UTexture2D*> SnapshotsPool;
    
public:
    ASnapshotManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    UTexture2D* GetSnapshotTexture(const FName& InSnapshotName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TMap<FName, UTexture2D*> GetSnapshots();
    
    UFUNCTION(BlueprintCallable)
    void CaptureSnapshotByTag(const FName InCameraTag);
    
    UFUNCTION(BlueprintCallable)
    void CaptureSnapshot(const AActor* InCamera, int32 Width, int32 Height);
    
    UFUNCTION(BlueprintCallable)
    void CaptureMultipleSnapshotsByTag(const TArray<FName>& InCameraTags);
    
    UFUNCTION(BlueprintCallable)
    void CaptureMultipleSnapshots(const TArray<AActor*>& InCameras);
    
};

