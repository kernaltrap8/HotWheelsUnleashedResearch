#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionSplineActor.generated.h"

class UIgnitionSplineComponentBase;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionSplineActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponentBase* Spline;
    
    AIgnitionSplineActor(const FObjectInitializer& ObjectInitializer);

};

