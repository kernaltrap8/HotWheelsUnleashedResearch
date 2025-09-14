#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "GameFollowTargetCameraBaseConfig.generated.h"

class UGameFollowTargetCameraBaseParams;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameFollowTargetCameraBaseConfig : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameFollowTargetCameraBaseParams* Params;
    
    UGameFollowTargetCameraBaseConfig();

};

