#pragma once
#include "CoreMinimal.h"
#include "AIForcedBehaviorItemActor.h"
#include "AISlowDownBehaviorItemActor.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AAISlowDownBehaviorItemActor : public AAIForcedBehaviorItemActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceDriftDisabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceBrakeAllowed;
    
public:
    AAISlowDownBehaviorItemActor(const FObjectInitializer& ObjectInitializer);

};

