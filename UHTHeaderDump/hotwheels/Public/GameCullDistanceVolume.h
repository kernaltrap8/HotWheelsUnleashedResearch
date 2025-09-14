#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=CullDistanceVolume -FallbackName=CullDistanceVolume
#include "GameCullDistanceVolume.generated.h"

UCLASS(Blueprintable)
class AGameCullDistanceVolume : public ACullDistanceVolume {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CullRatioSingleScreen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CullRatioSplitScreen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CullRatioStopSize;
    
    AGameCullDistanceVolume(const FObjectInitializer& ObjectInitializer);

};

