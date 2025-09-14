#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=PlayerStatesFilter -FallbackName=PlayerStatesFilter
#include "PlayerStatesBotFilter.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UPlayerStatesBotFilter : public UPlayerStatesFilter {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsABot;
    
public:
    UPlayerStatesBotFilter();

};

