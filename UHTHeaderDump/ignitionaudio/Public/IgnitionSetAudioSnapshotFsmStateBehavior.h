#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "IgnitionAudioSetSnapshotDescriptor.h"
#include "IgnitionSetAudioSnapshotFsmStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionSetAudioSnapshotFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAudioSetSnapshotDescriptor> Snapshots;
    
    UIgnitionSetAudioSnapshotFsmStateBehavior();

};

