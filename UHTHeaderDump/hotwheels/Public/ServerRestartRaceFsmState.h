#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ServerSynchronizationFsmState -FallbackName=ServerSynchronizationFsmState
#include "EEventType.h"
#include "ServerRestartRaceFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerRestartRaceFsmState : public UServerSynchronizationFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EEventType, FName> EventTypeToRestartTransition;
    
public:
    UServerRestartRaceFsmState();

};

