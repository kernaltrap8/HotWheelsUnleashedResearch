#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioManagerComponent.h"
#include "IgnitionCrowdAudioManager.generated.h"

class UIgnitionCrowdAudioComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIO_API UIgnitionCrowdAudioManager : public UIgnitionAudioManagerComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ActivateTickDistributionOptimization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ComponentsElaboratedPerTick;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastExcitementValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastReactionValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionCrowdAudioComponent*> CrowdAudioComponents;
    
public:
    UIgnitionCrowdAudioManager(const FObjectInitializer& ObjectInitializer);

};

