#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "AIForcedBehaviorItemActor.generated.h"

class UCurve;

UCLASS(Abstract, Blueprintable)
class HOTWHEELS_API AAIForcedBehaviorItemActor : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Length;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurve* Curve;
    
public:
    AAIForcedBehaviorItemActor(const FObjectInitializer& ObjectInitializer);

};

