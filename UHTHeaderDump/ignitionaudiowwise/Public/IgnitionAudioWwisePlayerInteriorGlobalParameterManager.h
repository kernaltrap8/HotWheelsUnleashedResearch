#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioPlayerInteriorGlobalParameterManager -FallbackName=IgnitionAudioPlayerInteriorGlobalParameterManager
#include "IgnitionAudioWwisePlayerInteriorGlobalParameterManager.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwisePlayerInteriorGlobalParameterManager : public UIgnitionAudioPlayerInteriorGlobalParameterManager {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RTPCName;
    
    UIgnitionAudioWwisePlayerInteriorGlobalParameterManager(const FObjectInitializer& ObjectInitializer);

};

