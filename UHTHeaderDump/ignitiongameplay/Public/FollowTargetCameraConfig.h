#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "FollowTargetCameraConfig.generated.h"

class UFollowTargetCameraParams;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UFollowTargetCameraConfig : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UFollowTargetCameraParams* Params;
    
    UFollowTargetCameraConfig();

};

