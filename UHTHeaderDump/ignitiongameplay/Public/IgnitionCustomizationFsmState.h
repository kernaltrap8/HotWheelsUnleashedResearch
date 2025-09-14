#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorCustomizationRequest -FallbackName=IgnitionActorCustomizationRequest
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "IgnitionLoadableFsmStateBehavior.h"
#include "IgnitionCustomizationFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCustomizationFsmState : public UIgnitionFsmState, public IIgnitionLoadableFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionActorCustomizationRequest> CustomizationRequests;
    
public:
    UIgnitionCustomizationFsmState();


    // Fix for true pure virtual functions not being implemented
};

