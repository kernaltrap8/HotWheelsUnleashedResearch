#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=PhysicalMaterialAudioData -FallbackName=PhysicalMaterialAudioData
#include "PhysicalMaterialAudioWwiseData.generated.h"

class UAkAudioEvent;

USTRUCT(BlueprintType)
struct IGNITIONAUDIOWWISE_API FPhysicalMaterialAudioWwiseData : public FPhysicalMaterialAudioData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CollisionSwitchState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ScratchSwitchState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SurfaceSwitchState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioEvent* SurfaceChangedEvent;
    
    FPhysicalMaterialAudioWwiseData();
};

