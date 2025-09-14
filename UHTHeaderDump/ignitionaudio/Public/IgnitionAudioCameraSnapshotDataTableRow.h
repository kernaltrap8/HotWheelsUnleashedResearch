#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioDataTableRowBase.h"
#include "IgnitionAudioCameraSnapshotDataTableRow.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioCameraSnapshotDataTableRow : public FIgnitionAudioDataTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SnapshotGroupName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SnapshotName;
    
    FIgnitionAudioCameraSnapshotDataTableRow();
};

