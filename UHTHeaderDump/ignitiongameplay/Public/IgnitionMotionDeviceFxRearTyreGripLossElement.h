#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "IgnitionMotionFxElementsInterface.h"
#include "IgnitionMotionDeviceFxRearTyreGripLossElement.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionMotionDeviceFxRearTyreGripLossElement : public UDataAsset, public IIgnitionMotionFxElementsInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableFx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Threshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Frequency;
    
    UIgnitionMotionDeviceFxRearTyreGripLossElement();


    // Fix for true pure virtual functions not being implemented
};

