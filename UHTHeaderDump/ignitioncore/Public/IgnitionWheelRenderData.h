#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionWheelRenderState.h"
#include "RenderDataPhysicalMaterialChangedDelegate.h"
#include "IgnitionWheelRenderData.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONCORE_API UIgnitionWheelRenderData : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRenderDataPhysicalMaterialChanged OnPhysicalMaterialChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionWheelRenderState WheelState;
    
public:
    UIgnitionWheelRenderData();

};

