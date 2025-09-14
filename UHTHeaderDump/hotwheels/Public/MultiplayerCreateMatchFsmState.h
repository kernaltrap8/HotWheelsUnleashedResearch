#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=MpCreateSessionFsmState -FallbackName=MpCreateSessionFsmState
#include "MultiplayerCreateMatchFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UMultiplayerCreateMatchFsmState : public UMpCreateSessionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GameModeToOpenId;
    
public:
    UMultiplayerCreateMatchFsmState();

};

