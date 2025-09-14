#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector4 -FallbackName=Vector4
#include "InstancedSplineMeshInstanceData.generated.h"

USTRUCT(BlueprintType)
struct FInstancedSplineMeshInstanceData {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector4 SplineData[10];
    
    ENGINE_API FInstancedSplineMeshInstanceData();
};

