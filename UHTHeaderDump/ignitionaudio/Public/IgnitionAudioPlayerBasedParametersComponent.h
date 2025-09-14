#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionAudioPlayerBasedBoolParamEntry.h"
#include "IgnitionAudioPlayerBasedFloatParamEntry.h"
#include "IgnitionAudioPlayerBasedIntParamEntry.h"
#include "IgnitionAudioPlayerBasedParametersComponent.generated.h"

class APlayerController;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIO_API UIgnitionAudioPlayerBasedParametersComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAudioPlayerBasedBoolParamEntry> BoolParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAudioPlayerBasedIntParamEntry> IntParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAudioPlayerBasedFloatParamEntry> FloatParameters;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    APlayerController* TargetPlayerController;
    
public:
    UIgnitionAudioPlayerBasedParametersComponent(const FObjectInitializer& ObjectInitializer);

};

