#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=IgnitionAnimInstance -FallbackName=IgnitionAnimInstance
#include "EDragonAnimationStatus.h"
#include "DragonAnimInstance.generated.h"

class ADragonActor;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API UDragonAnimInstance : public UIgnitionAnimInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDragonAnimationStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ActiveButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<ADragonActor> DragonActor;
    
    UDragonAnimInstance();

};

