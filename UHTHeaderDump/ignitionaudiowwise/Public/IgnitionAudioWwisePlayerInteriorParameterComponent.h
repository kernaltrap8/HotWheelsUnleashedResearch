#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioPlayerInteriorParameterComponent -FallbackName=IgnitionAudioPlayerInteriorParameterComponent
#include "IgnitionAudioWwisePlayerInteriorParameterComponent.generated.h"

class UAkComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwisePlayerInteriorParameterComponent : public UIgnitionAudioPlayerInteriorParameterComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RTPCName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UAkComponent* AkComponent;
    
public:
    UIgnitionAudioWwisePlayerInteriorParameterComponent(const FObjectInitializer& ObjectInitializer);

};

