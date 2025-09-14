#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "ContestDataRetriever.generated.h"

class UContestDataRetriever;
class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API UContestDataRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UContestDataRetriever();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UContestDataRetriever* Get(const UObject* WorldContextObject);
    
};

