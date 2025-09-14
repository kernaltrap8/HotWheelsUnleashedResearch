#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientInitializationFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UClientInitializationFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCheckPhaseOnInitializationComplete;
    
public:
    UClientInitializationFsmState();

    UFUNCTION(BlueprintCallable)
    void OnInitializationCompleted();
    
};

