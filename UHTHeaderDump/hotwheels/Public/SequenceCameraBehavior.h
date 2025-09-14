#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ViewTargetTransitionParams -FallbackName=ViewTargetTransitionParams
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=IgnitionCameraBehavior -FallbackName=IgnitionCameraBehavior
#include "OnSequenceCameraFinishedDelegateDelegate.h"
#include "SequenceCameraBehavior.generated.h"

class AIgnitionPathCameraActor;
class ASequenceCameraBehaviorActor;
class ULevelSequence;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API USequenceCameraBehavior : public UIgnitionCameraBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSequenceCameraFinishedDelegate OnSequenceFinished;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULevelSequence* LevelSequenceAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FViewTargetTransitionParams TransitionParams;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<ASequenceCameraBehaviorActor> LevelSequenceBehaviorActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionPathCameraActor* PathCameraActor;
    
public:
    USequenceCameraBehavior(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void SequenceFinished();
    
};

