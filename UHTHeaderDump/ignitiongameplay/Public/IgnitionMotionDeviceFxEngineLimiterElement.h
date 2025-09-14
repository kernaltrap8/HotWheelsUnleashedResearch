#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "IgnitionMotionFxElementsInterface.h"
#include "IgnitionMotionDeviceFxEngineLimiterElement.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionMotionDeviceFxEngineLimiterElement : public UDataAsset, public IIgnitionMotionFxElementsInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableFx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxLimiterFrequency;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxAmplitude;
    
    UIgnitionMotionDeviceFxEngineLimiterElement();


    // Fix for true pure virtual functions not being implemented
};

