#pragma once
#include "CoreMinimal.h"
#include "SimpleOnlineSessionManagerErrorHandler.h"
#include "NonIntrusiveErrorHandler.generated.h"

UCLASS(Blueprintable)
class UNonIntrusiveErrorHandler : public USimpleOnlineSessionManagerErrorHandler {
    GENERATED_BODY()
public:
    UNonIntrusiveErrorHandler();

};

