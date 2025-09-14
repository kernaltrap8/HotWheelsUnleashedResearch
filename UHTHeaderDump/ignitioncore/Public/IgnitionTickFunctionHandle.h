#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionAggregateTickFunction.h"
#include "IgnitionTickFunctionHandle.generated.h"

UCLASS(Blueprintable)
class UIgnitionTickFunctionHandle : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionAggregateTickFunction TickFunction;
    
    UIgnitionTickFunctionHandle();

};

