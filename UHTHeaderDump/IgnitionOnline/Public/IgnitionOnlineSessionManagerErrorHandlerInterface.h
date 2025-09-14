#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionOnlineSessionManagerErrorHandlerInterface.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONONLINE_API UIgnitionOnlineSessionManagerErrorHandlerInterface : public UObject {
    GENERATED_BODY()
public:
    UIgnitionOnlineSessionManagerErrorHandlerInterface();

};

