#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "StreamingBoostFsmStateBehavior.generated.h"

class AActor;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGRAPHICS_API UStreamingBoostFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TSoftClassPtr<AActor>, float> BoostFactors;
    
public:
    UStreamingBoostFsmStateBehavior();

};

