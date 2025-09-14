#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=BlueprintSessionResult -FallbackName=BlueprintSessionResult
#include "SessionResultsFilter.generated.h"

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class IGNITIONNETWORK_API USessionResultsFilter : public UObject {
    GENERATED_BODY()
public:
    USessionResultsFilter();

    UFUNCTION(BlueprintCallable)
    void Filter(UPARAM(Ref) TArray<FBlueprintSessionResult>& SessionResults, TArray<FBlueprintSessionResult>& FilteredSessionResults);
    
};

