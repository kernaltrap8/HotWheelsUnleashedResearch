#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "TrackValidatedUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackValidatedUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TrackToValidateToUnlock;
    
    UTrackValidatedUnlockableData();

};

