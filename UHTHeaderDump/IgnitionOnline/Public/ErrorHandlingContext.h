#pragma once
#include "CoreMinimal.h"
#include "EErrorHandlerState.h"
#include "ErrorHandlingContext.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONONLINE_API FErrorHandlingContext {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EErrorHandlerState State;
    
    FErrorHandlingContext();
};

