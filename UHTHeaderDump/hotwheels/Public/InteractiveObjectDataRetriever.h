#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "InteractiveObjectDataRetriever.generated.h"

class UInteractiveObjectDataRetriever;
class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API UInteractiveObjectDataRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UInteractiveObjectDataRetriever();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UInteractiveObjectDataRetriever* Get(const UObject* WorldContextObject);
    
};

