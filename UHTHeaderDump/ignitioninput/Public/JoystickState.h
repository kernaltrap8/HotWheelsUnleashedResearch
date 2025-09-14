#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
#include "JoystickState.generated.h"

USTRUCT(BlueprintType)
struct FJoystickState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Axis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector RAxis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D Slider;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    int64 PressedButtons_1_64;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    int64 PressedButtons_65_128;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DPads;
    
    IGNITIONINPUT_API FJoystickState();
};

