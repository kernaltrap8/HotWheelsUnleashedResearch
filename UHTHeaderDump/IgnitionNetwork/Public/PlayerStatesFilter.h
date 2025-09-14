#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "PlayerStatesFilter.generated.h"

class APlayerState;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class IGNITIONNETWORK_API UPlayerStatesFilter : public UObject {
    GENERATED_BODY()
public:
    UPlayerStatesFilter();

    UFUNCTION(BlueprintCallable)
    TArray<APlayerState*> Filter(const TArray<APlayerState*>& PlayerStatesToFilter);
    
};

