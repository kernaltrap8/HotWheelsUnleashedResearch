#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=MXBikeInputHandler -FallbackName=MXBikeInputHandler
#include "IgnitionMXBikeInputHandler.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionMXBikeInputHandler : public UMXBikeInputHandler {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D TerrainInfluenceCurvatureRange;
    
    UIgnitionMXBikeInputHandler(const FObjectInitializer& ObjectInitializer);

};

