#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionStatisticsServiceManagerGetStatisticsBatchDelegateDelegate.h"
#include "IgnitionStatisticsServiceManagerGetStatisticsDelegateDelegate.h"
#include "IgnitionStatisticsServiceManagerTriggerEventDelegateDelegate.h"
#include "IgnitionStatisticsServiceManager.generated.h"

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UIgnitionStatisticsServiceManager : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionStatisticsServiceManagerGetStatisticsBatchDelegate OnGetStatisticsBatchDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionStatisticsServiceManagerGetStatisticsDelegate OnGetStatisticsDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionStatisticsServiceManagerTriggerEventDelegate OnTriggerEventDelegate;
    
    UIgnitionStatisticsServiceManager();

};

