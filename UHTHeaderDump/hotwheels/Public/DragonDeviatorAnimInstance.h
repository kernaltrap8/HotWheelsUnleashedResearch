#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=IgnitionAnimInstance -FallbackName=IgnitionAnimInstance
#include "EDragonDeviatorActorState.h"
#include "DragonDeviatorAnimInstance.generated.h"

class ADragonDeviatorActor;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API UDragonDeviatorAnimInstance : public UIgnitionAnimInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EDragonDeviatorActorState CurrentState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float AnimPercTime;
    
    UDragonDeviatorAnimInstance();

    UFUNCTION(BlueprintCallable)
    ADragonDeviatorActor* GetDragonDeviator();
    
};

