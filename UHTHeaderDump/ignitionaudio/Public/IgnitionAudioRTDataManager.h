#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionAudioRTDataManager.generated.h"

class APawn;
class APlayerCameraManager;
class APlayerController;
class IIgnitionAudioRTDataElement;
class UIgnitionAudioRTDataElement;

UCLASS(Blueprintable)
class IGNITIONAUDIO_API AIgnitionAudioRTDataManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<APlayerCameraManager*> PlayerCameraManagers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<APlayerController*> PlayerControllers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<APawn*> FramedPawns;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AActor*> ViewTargetActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<TScriptInterface<IIgnitionAudioRTDataElement>> DataElements;
    
public:
    AIgnitionAudioRTDataManager(const FObjectInitializer& ObjectInitializer);

};

