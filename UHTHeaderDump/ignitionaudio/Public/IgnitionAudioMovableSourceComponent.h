#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAudioMovableSourceInterface -FallbackName=IgnitionAudioMovableSourceInterface
#include "IgnitionAudioMovableSourceComponent.generated.h"

class AIgnitionAudioSourceMovementTrack;
class APlayerCameraManager;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIO_API UIgnitionAudioMovableSourceComponent : public UIgnitionAudioMovableSourceInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D PawnDistanceThresholdsInMeter;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionAudioSourceMovementTrack* MovementTrack;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<APlayerCameraManager*> PlayerCameraManagers;
    
public:
    UIgnitionAudioMovableSourceComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void MoveToStart();
    
    UFUNCTION(BlueprintCallable)
    void MoveToEnd();
    
};

