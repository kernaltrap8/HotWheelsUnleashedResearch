#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=IpNetDriver -FallbackName=IpNetDriver
#include "EOSNetDriver.generated.h"

UCLASS(Blueprintable, NonTransient, Config=OnlineSubsystemEOS)
class ONLINESUBSYSTEMEOS_API UEOSNetDriver : public UIpNetDriver {
    GENERATED_BODY()
public:
    UEOSNetDriver();

};

