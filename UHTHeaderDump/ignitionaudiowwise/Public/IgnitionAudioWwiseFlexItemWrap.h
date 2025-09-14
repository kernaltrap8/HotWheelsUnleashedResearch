#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioWwiseFlexItemWrap.generated.h"

class UAkComponent;
class UIgnitionAudioFlexItem;

USTRUCT(BlueprintType)
struct FIgnitionAudioWwiseFlexItemWrap {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionAudioFlexItem* Item;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UAkComponent* AkCompo;
    
    IGNITIONAUDIOWWISE_API FIgnitionAudioWwiseFlexItemWrap();
};

