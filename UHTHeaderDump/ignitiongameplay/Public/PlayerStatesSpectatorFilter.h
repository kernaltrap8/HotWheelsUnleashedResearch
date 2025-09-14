#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=PlayerStatesFilter -FallbackName=PlayerStatesFilter
#include "PlayerStatesSpectatorFilter.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UPlayerStatesSpectatorFilter : public UPlayerStatesFilter {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsSpectator;
    
public:
    UPlayerStatesSpectatorFilter();

};

