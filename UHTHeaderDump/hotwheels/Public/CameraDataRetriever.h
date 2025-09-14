#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "CameraDataRetriever.generated.h"

class UCameraDataRetriever;
class UObject;

UCLASS(Blueprintable)
class HOTWHEELS_API UCameraDataRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UCameraDataRetriever();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UCameraDataRetriever* Get(const UObject* WorldContextObject);
    
};

