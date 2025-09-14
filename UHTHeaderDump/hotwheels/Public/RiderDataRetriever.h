#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "RiderDataRetriever.generated.h"

class UObject;
class URiderDataRetriever;

UCLASS(Blueprintable)
class HOTWHEELS_API URiderDataRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    URiderDataRetriever();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static URiderDataRetriever* Get(const UObject* WorldContextObject);
    
};

