#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionCrowdAudioComponent -FallbackName=IgnitionCrowdAudioComponent
#include "IgnitionCrowdAudioWwiseComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIOWWISE_API UIgnitionCrowdAudioWwiseComponent : public UIgnitionCrowdAudioComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RTPC_CrowdExcitement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RTPC_CrowdReaction;
    
    UIgnitionCrowdAudioWwiseComponent(const FObjectInitializer& ObjectInitializer);

};

