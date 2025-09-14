#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ParameterTrigger -FallbackName=ParameterTrigger
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "ActionToFsmTriggerMapBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UActionToFsmTriggerMapBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FParameterTrigger> ActionToFsmTriggerMap;
    
public:
    UActionToFsmTriggerMapBehavior();

};

