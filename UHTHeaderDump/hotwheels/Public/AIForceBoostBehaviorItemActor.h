#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
#include "AIForcedBehaviorItemActor.h"
#include "AIForceBoostBehaviorItemActor.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AAIForceBoostBehaviorItemActor : public AAIForcedBehaviorItemActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D SpeedThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceBoostDisabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BoostThresholdRefill;
    
public:
    AAIForceBoostBehaviorItemActor(const FObjectInitializer& ObjectInitializer);

};

