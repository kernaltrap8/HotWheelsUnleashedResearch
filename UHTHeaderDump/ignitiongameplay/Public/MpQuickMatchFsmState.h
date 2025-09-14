#pragma once
#include "CoreMinimal.h"
#include "MpFindSessionFsmState.h"
#include "MpQuickMatchFsmState.generated.h"

class USessionResultsFilter;
class USessionResultsSorter;

UCLASS(Abstract, Blueprintable)
class IGNITIONGAMEPLAY_API UMpQuickMatchFsmState : public UMpFindSessionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USessionResultsSorter* Sorter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USessionResultsFilter*> Filters;
    
    UMpQuickMatchFsmState();

};

