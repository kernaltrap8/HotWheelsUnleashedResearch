#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ETravelType -FallbackName=ETravelType
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=DeferredTaskQueue -FallbackName=DeferredTaskQueue
#include "GameDeferredTaskQueue.generated.h"

class UWorld;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UGameDeferredTaskQueue : public UDeferredTaskQueue {
    GENERATED_BODY()
public:
    UGameDeferredTaskQueue();

protected:
    UFUNCTION(BlueprintCallable)
    void OnSessionDestroyed(const FName& SubSystemName, const FName& Session, bool bSuccessful);
    
    UFUNCTION(BlueprintCallable)
    void OnPreLoadMap(const FString& Map);
    
    UFUNCTION(BlueprintCallable)
    void OnPreClientTravel(const FString& PendingURL, TEnumAsByte<ETravelType> TravelType, bool bIsSeamlessTravel);
    
    UFUNCTION(BlueprintCallable)
    void OnPostLoadMap(UWorld* World);
    
};

