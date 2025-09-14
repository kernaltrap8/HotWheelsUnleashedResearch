#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "PlayerStatesSorter.generated.h"

class APlayerState;

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class IGNITIONNETWORK_API UPlayerStatesSorter : public UObject {
    GENERATED_BODY()
public:
    UPlayerStatesSorter();

    UFUNCTION(BlueprintCallable)
    void Sort(UPARAM(Ref) TArray<APlayerState*>& PlayerStatesToSort, TArray<APlayerState*>& PlayerStatesSorted);
    
};

