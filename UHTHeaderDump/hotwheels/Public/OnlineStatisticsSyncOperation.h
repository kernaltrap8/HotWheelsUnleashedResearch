#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLoginOperation -FallbackName=IgnitionLoginOperation
#include "EOnlineStatisticManagerResponse.h"
#include "EStatisticsSyncOperationType.h"
#include "OnlineStatisticsSyncOperation.generated.h"

class UOnlineStatisticsManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UOnlineStatisticsSyncOperation : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EStatisticsSyncOperationType SyncOperation;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UOnlineStatisticsManager* OnlineStatisticsManager;
    
public:
    UOnlineStatisticsSyncOperation();

protected:
    UFUNCTION(BlueprintCallable)
    void OnOnlineStatisticsManagerResponse(EOnlineStatisticManagerResponse Response);
    
};

