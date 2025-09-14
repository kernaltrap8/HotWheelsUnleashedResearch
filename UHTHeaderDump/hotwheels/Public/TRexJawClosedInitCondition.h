#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "TRexJawClosedInitCondition.generated.h"

class ATRexActor;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTRexJawClosedInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATRexActor* Trex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeoutTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsClient;
    
public:
    UTRexJawClosedInitCondition();

protected:
    UFUNCTION(BlueprintCallable)
    void TimerFinished();
    
};

