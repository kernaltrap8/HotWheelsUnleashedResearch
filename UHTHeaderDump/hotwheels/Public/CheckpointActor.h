#pragma once
#include "CoreMinimal.h"
#include "GameAnimatedModulesBase.h"
#include "CheckpointActor.generated.h"

class AIgnitionVehiclePawn;
class UAkAudioEvent;
class UBoxComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API ACheckpointActor : public AGameAnimatedModulesBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* SplineTrackBox;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UAkAudioEvent> AudioEventSoftPtr;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioEvent* AudioEventPtr;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AboveRoadDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float UnderRoadDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float UnderGhostRoadDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SplineDistRange;
    
public:
    ACheckpointActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnCheckPointPassed(AIgnitionVehiclePawn* InVehicle, int32 InCheckpointIdx, int32 InCompletedCheckpoints);
    
};

