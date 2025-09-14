#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatformHardware -FallbackName=EIgnitionPlatformHardware
#include "IgnitionAudioManagerComponent.h"
#include "IgnitionPolyphonyPlatforms.h"
#include "IgnitionPolyphonyAudioManager.generated.h"

class APlayerCameraManager;
class APlayerController;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIO_API UIgnitionPolyphonyAudioManager : public UIgnitionAudioManagerComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bNotFramedVehicleAutoLod;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NotFramedVehicleLodIndexByDefault;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnablePolyphonyData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionPlatformHardware FallbackPolyphonyPlatform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionPolyphonyPlatforms> LodAndPolyphonyDataPlatforms;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeEveryTick;
    
private:
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<TWeakObjectPtr<APlayerCameraManager>> PlayerCameraManagers;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<TWeakObjectPtr<APlayerController>> PlayerControllers;
    
public:
    UIgnitionPolyphonyAudioManager(const FObjectInitializer& ObjectInitializer);

};

