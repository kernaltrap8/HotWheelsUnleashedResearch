#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "IgnitionMotionFxElementsInterface.h"
#include "IgnitionMotionDeviceFxElectronicBrakeElement.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionMotionDeviceFxElectronicBrakeElement : public UDataAsset, public IIgnitionMotionFxElementsInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableFx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableGlobalIntensity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float IntensityThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ABSMaxFrequency;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ABSMaxAmplitude;
    
    UIgnitionMotionDeviceFxElectronicBrakeElement();


    // Fix for true pure virtual functions not being implemented
};

