#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "TrackEditorDataRetriever.generated.h"

class UObject;
class UTrackEditorDataRetriever;

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorDataRetriever : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UTrackEditorDataRetriever();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UTrackEditorDataRetriever* Get(const UObject* WorldContextObject);
    
};

