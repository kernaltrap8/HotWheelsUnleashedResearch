#pragma once
#include "CoreMinimal.h"
#include "PlayerStatesFilter.h"
#include "PlayerStatesFlagsFilter.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONNETWORK_API UPlayerStatesFlagsFilter : public UPlayerStatesFilter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Flags;
    
    UPlayerStatesFlagsFilter();

};

