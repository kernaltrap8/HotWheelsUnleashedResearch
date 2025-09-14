#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "BPUniqueNetId.h"
#include "StatsEventsFunctionLibrary.generated.h"

class UPropertyKeyPair;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UStatsEventsFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UStatsEventsFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void TriggerEvent(const FBPUniqueNetId& UserId, const FName& StatName, UPARAM(Ref) TArray<UPropertyKeyPair*>& aProperties);
    
    UFUNCTION(BlueprintCallable)
    static void SetUpEventSession(const FBPUniqueNetId& UserId);
    
};

