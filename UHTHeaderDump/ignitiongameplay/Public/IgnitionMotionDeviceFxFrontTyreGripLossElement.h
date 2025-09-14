#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "IgnitionMotionFxElementsInterface.h"
#include "IgnitionMotionDeviceFxFrontTyreGripLossElement.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionMotionDeviceFxFrontTyreGripLossElement : public UDataAsset, public IIgnitionMotionFxElementsInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableFx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Threshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Frequency;
    
    UIgnitionMotionDeviceFxFrontTyreGripLossElement();


    // Fix for true pure virtual functions not being implemented
};

