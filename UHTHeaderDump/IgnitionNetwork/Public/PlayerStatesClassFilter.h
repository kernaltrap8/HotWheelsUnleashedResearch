#pragma once
#include "CoreMinimal.h"
#include "PlayerStatesFilter.h"
#include "Templates/SubclassOf.h"
#include "PlayerStatesClassFilter.generated.h"

class APlayerState;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONNETWORK_API UPlayerStatesClassFilter : public UPlayerStatesFilter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<APlayerState> Type;
    
    UPlayerStatesClassFilter();

};

