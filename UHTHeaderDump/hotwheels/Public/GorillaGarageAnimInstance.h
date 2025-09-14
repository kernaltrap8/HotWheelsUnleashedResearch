#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=IgnitionAnimInstance -FallbackName=IgnitionAnimInstance
#include "EGorillaGarageActorStatus.h"
#include "GorillaGarageAnimInstance.generated.h"

class AGorillaGarageActor;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API UGorillaGarageAnimInstance : public UIgnitionAnimInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EGorillaGarageActorStatus CurrentState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float AnimPercTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bLeftSide;
    
    UGorillaGarageAnimInstance();

    UFUNCTION(BlueprintCallable)
    AGorillaGarageActor* GetGorillaGarage();
    
};

