#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=BlueprintSessionResult -FallbackName=BlueprintSessionResult
#include "SessionResultsSorter.generated.h"

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class IGNITIONNETWORK_API USessionResultsSorter : public UObject {
    GENERATED_BODY()
public:
    USessionResultsSorter();

    UFUNCTION(BlueprintCallable)
    void Sort(UPARAM(Ref) TArray<FBlueprintSessionResult>& SessionResults, TArray<FBlueprintSessionResult>& SortedSessionResults);
    
};

