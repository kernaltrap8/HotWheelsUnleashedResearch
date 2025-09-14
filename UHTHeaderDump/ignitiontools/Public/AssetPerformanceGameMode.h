#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameModeBase -FallbackName=GameModeBase
#include "AssetPerformanceGameMode.generated.h"

UCLASS(Blueprintable, NonTransient)
class IGNITIONTOOLS_API AAssetPerformanceGameMode : public AGameModeBase {
    GENERATED_BODY()
public:
    AAssetPerformanceGameMode(const FObjectInitializer& ObjectInitializer);

};

