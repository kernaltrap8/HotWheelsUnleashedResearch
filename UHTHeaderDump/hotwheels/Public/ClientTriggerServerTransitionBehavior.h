#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "ClientTriggerServerTransitionBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UClientTriggerServerTransitionBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TriggerName;
    
public:
    UClientTriggerServerTransitionBehavior();

};

