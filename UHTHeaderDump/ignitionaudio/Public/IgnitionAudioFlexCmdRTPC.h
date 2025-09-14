#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioFlexCmd.h"
#include "IgnitionAudioFlexCmdRTPC.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionAudioFlexCmdRTPC : public UIgnitionAudioFlexCmd {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RTPC;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Value;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseFixedValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 InterpolationTimeMs;
    
    UIgnitionAudioFlexCmdRTPC();

};

