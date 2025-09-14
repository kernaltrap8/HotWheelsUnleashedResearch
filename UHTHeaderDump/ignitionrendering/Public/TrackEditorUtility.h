#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "TrackEditorUtility.generated.h"

class AIgnitionBaseTrackModule;
class AIgnitionLandscapeTrackManager;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API ATrackEditorUtility : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool TickInEditor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionBaseTrackModule*> Modules;
    
    ATrackEditorUtility(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnTrackGenerated(AIgnitionLandscapeTrackManager* Sender);
    
};

