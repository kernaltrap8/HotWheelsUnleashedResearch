#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=IgnitionAnimInstance -FallbackName=IgnitionAnimInstance
#include "ETRexAnimationStatus.h"
#include "TRexAnimInstance.generated.h"

class ATRexActor;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API UTRexAnimInstance : public UIgnitionAnimInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETRexAnimationStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JawBoneRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<ATRexActor> TRexActor;
    
    UTRexAnimInstance();

};

