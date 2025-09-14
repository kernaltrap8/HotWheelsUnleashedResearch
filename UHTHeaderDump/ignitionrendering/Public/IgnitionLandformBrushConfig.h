#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionReflectionPath -FallbackName=IgnitionReflectionPath
#include "IgnitionLandformBrushConfig.generated.h"

class UStaticMesh;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformBrushConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionReflectionPath AngularVelocityReflectionPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector VertexNormalOffset;
    
    FIgnitionLandformBrushConfig();
};

