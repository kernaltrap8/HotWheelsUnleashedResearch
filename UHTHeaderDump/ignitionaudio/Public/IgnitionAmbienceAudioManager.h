#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioManagerComponent.h"
#include "IgnitionAmbienceAudioManager.generated.h"

class UIgnitionAmbienceAudioComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIO_API UIgnitionAmbienceAudioManager : public UIgnitionAudioManagerComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastRainIntensityValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastThunderIntensityValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastWindIntensityValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastNormalizedDayTimeValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionAmbienceAudioComponent*> AmbienceAudioComponents;
    
public:
    UIgnitionAmbienceAudioManager(const FObjectInitializer& ObjectInitializer);

};

