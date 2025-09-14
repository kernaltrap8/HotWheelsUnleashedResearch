#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "ClientPlatformSessionReadyInitCondition.generated.h"

class UOnlineSessionManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UClientPlatformSessionReadyInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WaitingTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString MainMenuLevelName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UOnlineSessionManager* OnlineSessionManager;
    
public:
    UClientPlatformSessionReadyInitCondition();

};

