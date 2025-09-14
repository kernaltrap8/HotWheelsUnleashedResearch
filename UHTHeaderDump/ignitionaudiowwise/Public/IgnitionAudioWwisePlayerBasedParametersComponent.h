#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioPlayerBasedParametersComponent -FallbackName=IgnitionAudioPlayerBasedParametersComponent
#include "IgnitionAudioWwisePlayerBasedParametersComponent.generated.h"

class UAkComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwisePlayerBasedParametersComponent : public UIgnitionAudioPlayerBasedParametersComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UAkComponent* TargetAkComponent;
    
public:
    UIgnitionAudioWwisePlayerBasedParametersComponent(const FObjectInitializer& ObjectInitializer);

};

