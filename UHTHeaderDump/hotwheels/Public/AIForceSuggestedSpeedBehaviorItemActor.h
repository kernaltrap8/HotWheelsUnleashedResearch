#pragma once
#include "CoreMinimal.h"
#include "AIForcedBehaviorItemActor.h"
#include "AIForceSuggestedSpeedBehaviorItemActor.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AAIForceSuggestedSpeedBehaviorItemActor : public AAIForcedBehaviorItemActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxSpeed;
    
public:
    AAIForceSuggestedSpeedBehaviorItemActor(const FObjectInitializer& ObjectInitializer);

};

