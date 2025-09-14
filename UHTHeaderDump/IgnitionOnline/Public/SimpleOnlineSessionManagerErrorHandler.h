#pragma once
#include "CoreMinimal.h"
#include "IgnitionOnlineSessionManagerErrorHandlerInterface.h"
#include "SimpleOnlineSessionManagerErrorHandler.generated.h"

UCLASS(Blueprintable)
class USimpleOnlineSessionManagerErrorHandler : public UIgnitionOnlineSessionManagerErrorHandlerInterface {
    GENERATED_BODY()
public:
    USimpleOnlineSessionManagerErrorHandler();

};

