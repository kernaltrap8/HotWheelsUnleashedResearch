#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=LinearFirstOrderConfig -FallbackName=LinearFirstOrderConfig
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=LinearSecondOrderConfig -FallbackName=LinearSecondOrderConfig
#include "EFirstPersonSpringArmCameraFilterType.h"
#include "FirstPersonSpringArmFilterConfig.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FFirstPersonSpringArmFilterConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFirstPersonSpringArmCameraFilterType FilterType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearFirstOrderConfig FirstOrderConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearSecondOrderConfig SecondOrderConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float InertialSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float InertialDamping;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DampingRatio;
    
public:
    FFirstPersonSpringArmFilterConfig();
};

