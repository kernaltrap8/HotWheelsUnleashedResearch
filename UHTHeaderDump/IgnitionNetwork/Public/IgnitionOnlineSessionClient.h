#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=OnlineSessionClient -FallbackName=OnlineSessionClient
#include "IgnitionOnlineSessionClient.generated.h"

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UIgnitionOnlineSessionClient : public UOnlineSessionClient {
    GENERATED_BODY()
public:
    UIgnitionOnlineSessionClient();

};

