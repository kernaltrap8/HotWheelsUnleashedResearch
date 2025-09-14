#pragma once
#include "CoreMinimal.h"
#include "GameFollowTargetCameraBaseConfig.h"
#include "GameFollowTargetCameraConfig.generated.h"

class UGameFollowTargetCameraParams;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameFollowTargetCameraConfig : public UGameFollowTargetCameraBaseConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameFollowTargetCameraParams* Params2;
    
    UGameFollowTargetCameraConfig();

};

