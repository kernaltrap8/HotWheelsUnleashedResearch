#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ServerInitializationFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerInitializationFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TransitionOnInitCompleted;
    
public:
    UServerInitializationFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnInitializationCompleted();
    
};

