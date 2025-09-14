#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector4 -FallbackName=Vector4
#include "IgnitionInstancedSplineMeshInstanceData.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionInstancedSplineMeshInstanceData {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector4 SplineData[15];
    
    ENGINE_API FIgnitionInstancedSplineMeshInstanceData();
};

