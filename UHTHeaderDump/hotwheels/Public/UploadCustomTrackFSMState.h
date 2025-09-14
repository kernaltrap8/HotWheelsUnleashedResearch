#pragma once
#include "CoreMinimal.h"
#include "UploadItemFsmState.h"
#include "UploadCustomTrackFSMState.generated.h"

class UTracksManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UUploadCustomTrackFSMState : public UUploadItemFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTracksManager* TracksManager;
    
public:
    UUploadCustomTrackFSMState();

};

