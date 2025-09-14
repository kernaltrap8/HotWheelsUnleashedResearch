#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "LatencyThreshold.h"
#include "MpPlayerLatencyBaseLogic.generated.h"

class APlayerState;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UMpPlayerLatencyBaseLogic : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLatencyThreshold> Latencies;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RefreshTime;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    APlayerState* PlayerState;
    
public:
    UMpPlayerLatencyBaseLogic();

    UFUNCTION(BlueprintCallable)
    void SetPlayerState(APlayerState* NewPlayerState);
    
    UFUNCTION(BlueprintCallable)
    void Refresh();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HandleOutOfLatency();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HandleNoLatency();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HandleLatency(const FName& Latency);
    
};

