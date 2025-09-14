#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=IgnitionAnimInstance -FallbackName=IgnitionAnimInstance
#include "ESpiderActorStatus.h"
#include "SpiderAnimInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API USpiderAnimInstance : public UIgnitionAnimInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESpiderActorStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ShootStatusTimer;
    
    USpiderAnimInstance();

};

